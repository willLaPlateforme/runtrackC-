switch(n)
{
    case 0 : 
        std::cout << "Nul\n";
        n = 1;
        break;

    //break (pour version fixé mettre toujours des break à chaque matchcase)

    case 1 :

    // break

    case 2 : std::cout << "Petit\n";
    
    break;

    case 3 :

    //break

    case 4 :

    //break

    case 5 : std::cout << "Moyen\n";

    //break

    default : std::cout << "Grand\n";
}

// Le switch du Job 2 utilise volontairement des "fall‑through" :
// c’est‑à‑dire que certains case n’ont PAS de break,
// donc l’exécution continue dans les cases suivantes.

// case 0 :
// Si n vaut 0, le programme affiche "Nul"
// puis continue dans case 1 et case 2 (pas de break).
// Il finit donc par afficher "Petit".

// case 1 :
// Si n vaut 1, il ne fait rien dans case 1,
// mais continue dans case 2.
// Il affiche donc "Petit".

// case 2 :
// Si n vaut 2, il affiche "Petit"
// puis s’arrête grâce au break.

// case 3, 4, 5 :
// Pour n = 3, 4 ou 5, il affiche "Moyen"
// puis continue dans default (pas de break).
// Il affiche donc aussi "Grand".

// default :
// Pour toute autre valeur (ex : 10, -5),
// il affiche "Grand".

// Résultats attendus :
// n = 0  → Nul puis Petit
// n = 1  → Petit
// n = 4  → Moyen puis Grand
// n = 10 → Grand
// n = -5 → Grand
