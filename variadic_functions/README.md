## Focus Area Selection

**Domaine choisi :** Format String Parsing & Specifier Resolution

**Pertinence dans printf :** Le parsing (lecture caractère par caractère) de la chaine de format est une étape importante dansun printf, vu que les arguments variadique n'ont auccun type ni aucun nombre connu (int _printf(const char *format, ...)); c'est le format qui va dire combien d'arguments lire, de quelle type c'est (int, char etc...) et dans quelle ordre, si un specifieur n'est pas ou mal reconnu, va_arg peut prendre un argument de mauvais type ou un arguments qui n'existe mêmepas, sa provoque u comportement indéfini. Le problème principale et que si le parsing échoue ou est incorrect, c'est tout le reste du processus qui en est touché

**Dans notre code :** Dans notre code, _printf parcourt le format et détecte le %, puis choose_printf_function résout le spécificateur grâce à un tableau de structures associant un caractère à un pointeur de fonction.


**Analyse IA :** Classification
| Remarque de l'IA | Catégorie | Pourquoi |
|---|---|---|
| Retour de `_putchar` ignoré | Correct et utile | Le compteur `count` ne dépend pas du retour de `write`, ce qui empêche de détecter les erreurs d'écriture. |
| `va_end` oublié (`%` final) | Correct, titre trompeur | Le retour anticipé intervient après `va_start`, sans appel à `va_end`. |
| Flags et largeurs non gérés | Correct, gravité à nuancer | Les flags, largeurs et précisions ne sont pas pris en charge, mais cela dépend du cahier des charges du projet. |
| `INT_MIN` géré | Correct et utile | Le test avec `-2147483648` donne le même résultat des deux côtés. |
| Échec de `malloc` renvoie `0` | Correct et utile | `0` est également une valeur de retour valide, ce qui empêche de distinguer un échec d'allocation d'une conversion réussie. |
| `%%` correct | Superficiel | Le test affiche `%` des deux côtés, mais aucune analyse approfondie du comportement du parseur n'est effectuée. |
| Débordement de `count` | Théorique | Nécessiterait plus de 2 milliards de caractères imprimés pour se produire avec un `int` de 32 bits. |
| Noms des variables | Superficiel | L'appréciation du nommage reste subjective et ne constitue pas un défaut fonctionnel. |
Critique du parsing

va_end oublié. L'IA a raison sur le fond : le return (-1) quand le format finit par % saute va_end. Mais parler de « fuite de ressources » est inexact : c'est un comportement indéfini. Je n'ai observé aucun effet visible, donc je ne peux pas prouver de conséquence concrète.

Mon test _print: %05d donne %05d, printf donne 00042. L'IA parle de limitation importante, mais mon énoncé demande %%, %d, %s, %c, %i

Ce que l'IA n'a pas vu.

"abc%" : mon _printf affiche abc puis renvoie -1, alors que printf n'affiche rien.
Un spécificateur inconnu ne consomme aucun argument, donc les va_arg suivants sont décalés. Exemple : "%ld" affiche %ld (retour 3) alors que printf affiche 5 (retour 1).
"% d" : mon _printf affiche % d, alors que printf affiche 42.

Limites. Mes tests ont été faits avec ma glibc. Je constate la différence sur "abc%" sans pouvoir l'expliquer avec certitude.
