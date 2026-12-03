
#line 29 "kern.ch"
/*************************************************************************/
#line 29 "kern.ch"
/*                                                                       */
#line 29 "kern.ch"
/*        Produced by Metachop version 2.0  -    1989-1995               */
#line 29 "kern.ch"
/*     Tree      Meta     Chopper      developped    by                  */
#line 29 "kern.ch"
/*                  Eric Lavillonniere                                   */
#line 29 "kern.ch"
/*                                                                       */
#line 29 "kern.ch"
/*************************************************************************/
#line 29 "kern.ch"

#line 29 "kern.ch"
#include "token.h"
#line 29 "kern.ch"
#define decomp decomp_cplus
#line 29 "kern.ch"

#line 29 "kern.ch"
#ifndef for_elem
#line 29 "kern.ch"
#line 29 "kern.ch"
#define for_elem _for_elem

#line 29 "kern.ch"
#line 29 "kern.ch"

#line 29 "kern.ch"
#endif
#ifdef INCONNU
#line 29 "kern.ch"
#line 29 "kern.ch"
PTREE   for_elem ;
#line 29 "kern.ch"

#line 29 "kern.ch"
#line 29 "kern.ch"

#line 29 "kern.ch"
#endif
#include <stdio.h>
#include <stdlib.h>
#include "deccplus.h"
#include <fcntl.h>
#include "Protector.h"

PPTREE  parse_cplus (int) ;

#line 40 "kern.ch"

#line 40 "kern.ch"
PTREE GetIdent ( const PTREE &elem, bool noAff = false, bool getTrailer = false )
#line 40 "kern.ch"
{
#line 40 "kern.ch"
    register PPTREE _inter ;
#line 40 "kern.ch"

#line 40 "kern.ch"
#line 40 "kern.ch"
    int _nextVal ;
    
#line 40 "kern.ch"
#line 44 "kern.ch"
    
    PTREE   name = (PTREE)0 ;
#line 44 "kern.ch"
    
#line 44 "kern.ch"
#line 45 "kern.ch"
    PTREE   trailer, name1 ;
#line 45 "kern.ch"
    
#line 45 "kern.ch"
#line 44 "kern.ch"
    (name=elem);
#line 44 "kern.ch"
    
#line 44 "kern.ch"
#line 47 "kern.ch"
    while ( name && !(((_inter = (PPTREE)name,1) && 
#line 47 "kern.ch"
                            (NumberTree(_inter) == cplus::IDENT) &&
#line 47 "kern.ch"
                            1)) && !(((_inter = (PPTREE)name,1) && 
#line 47 "kern.ch"
                                        (NumberTree(_inter) == cplus::TIDENT) &&
#line 47 "kern.ch"
                                        1)) && !(((_inter = (PPTREE)name,1) && 
#line 47 "kern.ch"
                                                    (NumberTree(_inter) == cplus::DESTRUCT) &&
#line 47 "kern.ch"
                                                    1)) ) {
#line 47 "kern.ch"
#line 48 "kern.ch"
                                                            (trailer=name);
#line 48 "kern.ch"
                                                            
#line 48 "kern.ch"
#line 49 "kern.ch"
                                                            switch ( NumberTree(name) ) {
#line 49 "kern.ch"
#line 50 "kern.ch"
                                                                case cplus::TYP_LIST : 
#line 50 "kern.ch"
#line 50 "kern.ch"
                                                                    (name=SonTree(name, 1));
#line 50 "kern.ch"
                                                                    
#line 50 "kern.ch"
#line 50 "kern.ch"
                                                                _Case19 : 
#line 50 "kern.ch"
#line 50 "kern.ch"
                                                                    ;
#line 50 "kern.ch"
#line 50 "kern.ch"
                                                                    break ;
                                                                    
#line 50 "kern.ch"
#line 50 "kern.ch"
                                                                case cplus::CAST : 
#line 50 "kern.ch"
#line 50 "kern.ch"
                                                                    (name=SonTree(name, 2));
#line 50 "kern.ch"
                                                                    
#line 50 "kern.ch"
#line 50 "kern.ch"
                                                                _Case20 : 
#line 50 "kern.ch"
#line 50 "kern.ch"
                                                                    ;
#line 50 "kern.ch"
#line 50 "kern.ch"
                                                                    goto _Case21 ;
                                                                    
#line 50 "kern.ch"
#line 52 "kern.ch"
                                                                case cplus::QUALIFIED : 
#line 52 "kern.ch"
#line 52 "kern.ch"
                                                                    (name=SonTree(name, 2));
#line 52 "kern.ch"
                                                                    
#line 52 "kern.ch"
#line 52 "kern.ch"
                                                                _Case21 : 
#line 52 "kern.ch"
#line 52 "kern.ch"
                                                                    ;
#line 52 "kern.ch"
#line 52 "kern.ch"
                                                                    break ;
                                                                    
#line 52 "kern.ch"
#line 53 "kern.ch"
                                                                case cplus::RANGE_MODIFIER : 
#line 53 "kern.ch"
#line 53 "kern.ch"
                                                                    (name=SonTree(name, 2));
#line 53 "kern.ch"
                                                                    
#line 53 "kern.ch"
#line 53 "kern.ch"
                                                                _Case22 : 
#line 53 "kern.ch"
#line 53 "kern.ch"
                                                                    ;
#line 53 "kern.ch"
#line 53 "kern.ch"
                                                                    break ;
                                                                    
#line 53 "kern.ch"
#line 54 "kern.ch"
                                                                case cplus::EXP_ARRAY : 
#line 54 "kern.ch"
#line 54 "kern.ch"
                                                                    (name=SonTree(name, 1));
#line 54 "kern.ch"
                                                                    
#line 54 "kern.ch"
#line 54 "kern.ch"
                                                                _Case23 : 
#line 54 "kern.ch"
#line 54 "kern.ch"
                                                                    ;
#line 54 "kern.ch"
#line 54 "kern.ch"
                                                                    break ;
                                                                    
#line 54 "kern.ch"
#line 55 "kern.ch"
                                                                case cplus::EXP : 
#line 55 "kern.ch"
#line 55 "kern.ch"
                                                                    (name=SonTree(name, 1));
#line 55 "kern.ch"
                                                                    
#line 55 "kern.ch"
#line 55 "kern.ch"
                                                                _Case24 : 
#line 55 "kern.ch"
#line 55 "kern.ch"
                                                                    ;
#line 55 "kern.ch"
#line 55 "kern.ch"
                                                                    break ;
                                                                    
#line 55 "kern.ch"
#line 57 "kern.ch"
                                                                case cplus::REF : 
#line 57 "kern.ch"
#line 57 "kern.ch"
                                                                    (name=SonTree(name, 1));
#line 57 "kern.ch"
                                                                    
#line 57 "kern.ch"
#line 57 "kern.ch"
                                                                    (name1=SonTree(name, 2));
#line 57 "kern.ch"
                                                                    
#line 57 "kern.ch"
#line 57 "kern.ch"
                                                                _Case25 : 
#line 57 "kern.ch"
#line 57 "kern.ch"
                                                                    ;
#line 57 "kern.ch"
#line 57 "kern.ch"
                                                                    {
#line 57 "kern.ch"
#line 60 "kern.ch"
                                                                        if ( (!name) ) 
#line 60 "kern.ch"
#line 61 "kern.ch"
                                                                            (name=name1);
#line 61 "kern.ch"
                                                                        
#line 61 "kern.ch"
#line 62 "kern.ch"
                                                                        
#line 62 "kern.ch"
#line 62 "kern.ch"
                                                                    }
                                                                    
#line 62 "kern.ch"
#line 63 "kern.ch"
                                                                    break ;
                                                                    
#line 63 "kern.ch"
#line 64 "kern.ch"
                                                                case cplus::ARROW : 
#line 64 "kern.ch"
#line 64 "kern.ch"
                                                                    (name=SonTree(name, 1));
#line 64 "kern.ch"
                                                                    
#line 64 "kern.ch"
#line 64 "kern.ch"
                                                                _Case26 : 
#line 64 "kern.ch"
#line 64 "kern.ch"
                                                                    ;
#line 64 "kern.ch"
#line 64 "kern.ch"
                                                                    break ;
                                                                    
#line 64 "kern.ch"
#line 65 "kern.ch"
                                                                case cplus::ADDR : 
#line 65 "kern.ch"
#line 65 "kern.ch"
                                                                    (name=SonTree(name, 1));
#line 65 "kern.ch"
                                                                    
#line 65 "kern.ch"
#line 65 "kern.ch"
                                                                _Case27 : 
#line 65 "kern.ch"
#line 65 "kern.ch"
                                                                    ;
#line 65 "kern.ch"
#line 65 "kern.ch"
                                                                    break ;
                                                                    
#line 65 "kern.ch"
#line 66 "kern.ch"
                                                                case cplus::TYP_BIT : 
#line 66 "kern.ch"
#line 66 "kern.ch"
                                                                    (name=SonTree(name, 1));
#line 66 "kern.ch"
                                                                    
#line 66 "kern.ch"
#line 66 "kern.ch"
                                                                _Case28 : 
#line 66 "kern.ch"
#line 66 "kern.ch"
                                                                    ;
#line 66 "kern.ch"
#line 66 "kern.ch"
                                                                    break ;
                                                                    
#line 66 "kern.ch"
#line 67 "kern.ch"
                                                                case cplus::POINT : 
#line 67 "kern.ch"
#line 67 "kern.ch"
                                                                    (name=SonTree(name, 1));
#line 67 "kern.ch"
                                                                    
#line 67 "kern.ch"
#line 67 "kern.ch"
                                                                _Case29 : 
#line 67 "kern.ch"
#line 67 "kern.ch"
                                                                    ;
#line 67 "kern.ch"
#line 67 "kern.ch"
                                                                    break ;
                                                                    
#line 67 "kern.ch"
#line 69 "kern.ch"
                                                                case cplus::TYP_AFF : 
#line 69 "kern.ch"
#line 69 "kern.ch"
                                                                    (name=SonTree(name, 1));
#line 69 "kern.ch"
                                                                    
#line 69 "kern.ch"
#line 69 "kern.ch"
                                                                _Case30 : 
#line 69 "kern.ch"
#line 69 "kern.ch"
                                                                    ;
#line 69 "kern.ch"
#line 69 "kern.ch"
                                                                    {
#line 69 "kern.ch"
#line 70 "kern.ch"
                                                                        if ( noAff ) 
#line 70 "kern.ch"
#line 71 "kern.ch"
                                                                            name = (PPTREE) 0 ;
#line 71 "kern.ch"
                                                                        
#line 71 "kern.ch"
#line 72 "kern.ch"
                                                                        break ;
                                                                        
#line 72 "kern.ch"
#line 73 "kern.ch"
                                                                        
#line 73 "kern.ch"
#line 73 "kern.ch"
                                                                    }
                                                                    
#line 73 "kern.ch"
#line 74 "kern.ch"
                                                                    break ;
                                                                    
#line 74 "kern.ch"
#line 75 "kern.ch"
                                                                case cplus::TYP_ADDR : 
#line 75 "kern.ch"
#line 75 "kern.ch"
                                                                    (name=SonTree(name, 1));
#line 75 "kern.ch"
                                                                    
#line 75 "kern.ch"
#line 75 "kern.ch"
                                                                _Case31 : 
#line 75 "kern.ch"
#line 75 "kern.ch"
                                                                    ;
#line 75 "kern.ch"
#line 75 "kern.ch"
                                                                    break ;
                                                                    
#line 75 "kern.ch"
#line 76 "kern.ch"
                                                                case cplus::TYP_ARRAY : 
#line 76 "kern.ch"
#line 76 "kern.ch"
                                                                    (name=SonTree(name, 1));
#line 76 "kern.ch"
                                                                    
#line 76 "kern.ch"
#line 76 "kern.ch"
                                                                _Case32 : 
#line 76 "kern.ch"
#line 76 "kern.ch"
                                                                    ;
#line 76 "kern.ch"
#line 76 "kern.ch"
                                                                    break ;
                                                                    
#line 76 "kern.ch"
#line 77 "kern.ch"
                                                                case cplus::TYP : 
#line 77 "kern.ch"
#line 77 "kern.ch"
                                                                    (name=SonTree(name, 1));
#line 77 "kern.ch"
                                                                    
#line 77 "kern.ch"
#line 77 "kern.ch"
                                                                _Case33 : 
#line 77 "kern.ch"
#line 77 "kern.ch"
                                                                    ;
#line 77 "kern.ch"
#line 77 "kern.ch"
                                                                    break ;
                                                                    
#line 77 "kern.ch"
#line 78 "kern.ch"
                                                                case cplus::TYP_REF : 
#line 78 "kern.ch"
#line 78 "kern.ch"
                                                                    (name=SonTree(name, 1));
#line 78 "kern.ch"
                                                                    
#line 78 "kern.ch"
#line 78 "kern.ch"
                                                                _Case34 : 
#line 78 "kern.ch"
#line 78 "kern.ch"
                                                                    ;
#line 78 "kern.ch"
#line 78 "kern.ch"
                                                                    break ;
                                                                    
#line 78 "kern.ch"
#line 79 "kern.ch"
                                                                case cplus::DECLARATOR : 
#line 79 "kern.ch"
#line 79 "kern.ch"
                                                                    (name=SonTree(name, 2));
#line 79 "kern.ch"
                                                                    
#line 79 "kern.ch"
#line 79 "kern.ch"
                                                                _Case35 : 
#line 79 "kern.ch"
#line 79 "kern.ch"
                                                                    ;
#line 79 "kern.ch"
#line 79 "kern.ch"
                                                                    break ;
                                                                    
#line 79 "kern.ch"
#line 81 "kern.ch"
                                                                case cplus::EXP_LIST : 
#line 81 "kern.ch"
#line 81 "kern.ch"
                                                                _Case36 : 
#line 81 "kern.ch"
#line 81 "kern.ch"
                                                                    ;
#line 81 "kern.ch"
#line 81 "kern.ch"
                                                                    {
#line 81 "kern.ch"
#line 82 "kern.ch"
                                                                        ((_inter = (PPTREE)name,1) && 
#line 82 "kern.ch"
                                                                            ((name=SonTree(_inter,1)),1) &&
#line 82 "kern.ch"
                                                                            1);
#line 82 "kern.ch"
                                                                        ;
#line 82 "kern.ch"
#line 83 "kern.ch"
                                                                        
#line 83 "kern.ch"
#line 83 "kern.ch"
                                                                    }
                                                                    
#line 83 "kern.ch"
#line 84 "kern.ch"
                                                                    break ;
                                                                    
#line 84 "kern.ch"
#line 86 "kern.ch"
                                                                default : 
#line 86 "kern.ch"
#line 86 "kern.ch"
                                                                _Case37 : 
#line 86 "kern.ch"
#line 86 "kern.ch"
                                                                    ;
#line 86 "kern.ch"
#line 86 "kern.ch"
                                                                    {
#line 86 "kern.ch"
#line 87 "kern.ch"
                                                                        name = (PPTREE) 0 ;
#line 87 "kern.ch"
                                                                        
#line 87 "kern.ch"
#line 88 "kern.ch"
                                                                        
#line 88 "kern.ch"
#line 88 "kern.ch"
                                                                    }
                                                                    
#line 88 "kern.ch"
                                                            }
#line 88 "kern.ch"
                                                            
#line 88 "kern.ch"
#line 90 "kern.ch"
                                                            
#line 90 "kern.ch"
#line 90 "kern.ch"
                                                          }
#line 90 "kern.ch"
#line 91 "kern.ch"
    if ( (!name) && getTrailer ) 
#line 91 "kern.ch"
#line 92 "kern.ch"
        return trailer ;
    
#line 92 "kern.ch"
#line 93 "kern.ch"
    return name ;
    
#line 93 "kern.ch"
#line 94 "kern.ch"
    
#line 94 "kern.ch"
#line 94 "kern.ch"
}
#line 94 "kern.ch"

#line 106 "kern.ch"

#line 106 "kern.ch"
int main ( int argc, char **argv )
#line 106 "kern.ch"
{
#line 106 "kern.ch"
    register PPTREE _inter ;
#line 106 "kern.ch"

#line 106 "kern.ch"
#line 106 "kern.ch"
    PTREE   _Baum1 ;
#line 106 "kern.ch"
    
#line 106 "kern.ch"
#line 106 "kern.ch"
    PTREE   _Baum0 ;
#line 106 "kern.ch"
    
#line 106 "kern.ch"
#line 106 "kern.ch"
    int _nextVal ;
    
#line 106 "kern.ch"
#line 109 "kern.ch"
    
    PTREE   tree ;
#line 109 "kern.ch"
    
#line 109 "kern.ch"
#line 110 "kern.ch"
    char    name [50];
    
#line 110 "kern.ch"
#line 111 "kern.ch"
    char    *ptName ;
    
#line 111 "kern.ch"
#line 112 "kern.ch"
    DecompCplus decompObj ;
    
#line 112 "kern.ch"
#line 113 "kern.ch"
    bool    dumpTree = false ;
    
#line 113 "kern.ch"
#line 114 "kern.ch"
    bool    counter = false ;
    
#line 114 "kern.ch"
#line 115 "kern.ch"
    bool    counterLoop = false ;
    
#line 115 "kern.ch"
#line 117 "kern.ch"
    dumpCoord =  0 ;
#line 117 "kern.ch"
#line 118 "kern.ch"
    DecompCplus::ptDecomp =  &decompObj ;
#line 118 "kern.ch"
#line 119 "kern.ch"
    MetaInit((char *)0);
#line 119 "kern.ch"
#line 120 "kern.ch"
    cplus().AsLanguage();
#line 120 "kern.ch"
#line 122 "kern.ch"
    EString setFile = "c.set";
    
#line 122 "kern.ch"
#line 123 "kern.ch"
    int offset = 0 ;
    
#line 123 "kern.ch"
#line 124 "kern.ch"
    int theMargin = -1 ;
    
#line 124 "kern.ch"
#line 126 "kern.ch"
    erltoolsStorageKeeper =  true ;
#line 126 "kern.ch"
#line 127 "kern.ch"
    SetSingleThread(true);
#line 127 "kern.ch"
#line 128 "kern.ch"
    while ( true ) {
#line 128 "kern.ch"
#line 129 "kern.ch"
                        if ( argc - offset < 2 ) {
#line 129 "kern.ch"
#line 130 "kern.ch"
                                                    help : 
#line 130 "kern.ch"
#line 131 "kern.ch"
                                                        {
#line 131 "kern.ch"
#line 132 "kern.ch"
                                                            EString message = "Bad name for your source file \n";
                                                            
#line 132 "kern.ch"
#line 133 "kern.ch"
                                                            message += "cplus [-flat] [-emacs] [-set fileName] filenames\n";
#line 133 "kern.ch"
#line 134 "kern.ch"
                                                            message += "\t-flat \t: classes indented on left\n";
#line 134 "kern.ch"
#line 135 "kern.ch"
                                                            message += "\t-emacs \t: error messages compatible with emacs\n";
#line 135 "kern.ch"
#line 136 "kern.ch"
                                                            message += "\t-dump \t: dump the tree\n";
#line 136 "kern.ch"
#line 137 "kern.ch"
                                                            message += "\t-set \t: uses this c.set file\n";
#line 137 "kern.ch"
#line 138 "kern.ch"
                                                            _write(2, message.c_str(), message.length());
#line 138 "kern.ch"
#line 139 "kern.ch"
                                                            exit(0);
#line 139 "kern.ch"
#line 140 "kern.ch"
                                                            
#line 140 "kern.ch"
#line 140 "kern.ch"
                                                        }
                                                        
#line 140 "kern.ch"
#line 141 "kern.ch"
                                                        
#line 141 "kern.ch"
#line 141 "kern.ch"
                                                    } else 
#line 141 "kern.ch"
                        {
#line 141 "kern.ch"
#line 142 "kern.ch"
                            ptName =  *(argv + 1 + offset);
#line 142 "kern.ch"
#line 143 "kern.ch"
                            if ( EString("-flat") == ptName ) {
#line 143 "kern.ch"
#line 144 "kern.ch"
                                                                    decompObj.FlatFunct(true);
#line 144 "kern.ch"
#line 145 "kern.ch"
                                                                    
#line 145 "kern.ch"
#line 145 "kern.ch"
                                                                 } else 
#line 145 "kern.ch"
                            if ( EString("-v") == ptName ) {
#line 145 "kern.ch"
#line 146 "kern.ch"
                                                                goto help ;
                                                                
#line 146 "kern.ch"
#line 147 "kern.ch"
                                                                
#line 147 "kern.ch"
#line 147 "kern.ch"
                                                              } else 
#line 147 "kern.ch"
                            if ( EString("-help") == ptName ) {
#line 147 "kern.ch"
#line 148 "kern.ch"
                                                                    goto help ;
                                                                    
#line 148 "kern.ch"
#line 149 "kern.ch"
                                                                    
#line 149 "kern.ch"
#line 149 "kern.ch"
                                                                 } else 
#line 149 "kern.ch"
                            if ( EString("-tableString") == ptName ) {
#line 149 "kern.ch"
#line 150 "kern.ch"
                                                                            symbString =  true ;
#line 150 "kern.ch"
#line 151 "kern.ch"
                                                                            
#line 151 "kern.ch"
#line 151 "kern.ch"
                                                                        } else 
#line 151 "kern.ch"
                            if ( EString("-emacs") == ptName ) {
#line 151 "kern.ch"
#line 152 "kern.ch"
                                                                    emacsCompatibleError =  1 ;
#line 152 "kern.ch"
#line 153 "kern.ch"
                                                                    
#line 153 "kern.ch"
#line 153 "kern.ch"
                                                                  } else 
#line 153 "kern.ch"
                            if ( EString("-set") == ptName ) {
#line 153 "kern.ch"
#line 154 "kern.ch"
                                                                    if ( argc - offset < 3 ) {
#line 154 "kern.ch"
#line 155 "kern.ch"
                                                                                                    sprintf(name, "Bad name for your source file \n");
#line 155 "kern.ch"
#line 156 "kern.ch"
                                                                                                    _write(2, name, strlen(name));
#line 156 "kern.ch"
#line 157 "kern.ch"
                                                                                                    exit(0);
#line 157 "kern.ch"
#line 158 "kern.ch"
                                                                                                    
#line 158 "kern.ch"
#line 158 "kern.ch"
                                                                                                }
#line 158 "kern.ch"
#line 159 "kern.ch"
                                                                    setFile =  *(argv + 1 + ++offset);
#line 159 "kern.ch"
#line 160 "kern.ch"
                                                                    
#line 160 "kern.ch"
#line 160 "kern.ch"
                                                                } else 
#line 160 "kern.ch"
                            if ( EString("-dump") == ptName ) {
#line 160 "kern.ch"
#line 161 "kern.ch"
                                                                    dumpTree =  true ;
#line 161 "kern.ch"
#line 162 "kern.ch"
                                                                    
#line 162 "kern.ch"
#line 162 "kern.ch"
                                                                 } else 
#line 162 "kern.ch"
                            if ( EString("-count") == ptName ) {
#line 162 "kern.ch"
#line 163 "kern.ch"
                                                                    counter =  true ;
#line 163 "kern.ch"
#line 164 "kern.ch"
                                                                    
#line 164 "kern.ch"
#line 164 "kern.ch"
                                                                  } else 
#line 164 "kern.ch"
                            if ( EString("-countLoop") == ptName ) {
#line 164 "kern.ch"
#line 165 "kern.ch"
                                                                        counterLoop =  true ;
#line 165 "kern.ch"
#line 166 "kern.ch"
                                                                        
#line 166 "kern.ch"
#line 166 "kern.ch"
                                                                      } else 
#line 166 "kern.ch"
                            if ( EString("-rightMargin") == ptName ) {
#line 166 "kern.ch"
#line 167 "kern.ch"
                                                                            if ( argc - offset >= 3 ) {
#line 167 "kern.ch"
#line 168 "kern.ch"
                                                                                                            theMargin =  atoi(ptName + 1);
#line 168 "kern.ch"
#line 169 "kern.ch"
                                                                                                            offset += 1 ;
#line 169 "kern.ch"
#line 170 "kern.ch"
                                                                                                            
#line 170 "kern.ch"
#line 170 "kern.ch"
                                                                                                         }
#line 170 "kern.ch"
#line 171 "kern.ch"
                                                                            
#line 171 "kern.ch"
#line 171 "kern.ch"
                                                                        } else 
#line 171 "kern.ch"
#line 172 "kern.ch"
                                break ;
                                
#line 172 "kern.ch"
                            
#line 172 "kern.ch"
#line 173 "kern.ch"
                            offset += 1 ;
#line 173 "kern.ch"
#line 174 "kern.ch"
                            
#line 174 "kern.ch"
#line 174 "kern.ch"
                        }
                        
#line 174 "kern.ch"
#line 175 "kern.ch"
                        
#line 175 "kern.ch"
#line 175 "kern.ch"
                    }
#line 175 "kern.ch"
#line 176 "kern.ch"
    ReadIncludeS(setFile.c_str(), 1);
#line 176 "kern.ch"
#line 179 "kern.ch"
    if ( counterLoop ) 
#line 179 "kern.ch"
#line 180 "kern.ch"
        dumpCoord =  1 ;
#line 180 "kern.ch"
#line 183 "kern.ch"
    (tree=cplus().ReadFile(ptName));
#line 183 "kern.ch"
    
#line 183 "kern.ch"
#line 184 "kern.ch"
    AddRef(tree);
#line 184 "kern.ch"
#line 185 "kern.ch"
    SwitchLang("cplus");
#line 185 "kern.ch"
#line 186 "kern.ch"
    if ( theMargin > 0 ) 
#line 186 "kern.ch"
#line 187 "kern.ch"
        rightMargin =  theMargin ;
#line 187 "kern.ch"
#line 190 "kern.ch"
    {
#line 190 "kern.ch"
        PPTREE _ptTree0= (PPTREE) 0,_ptRes0= (PPTREE) 0;
#line 190 "kern.ch"
        _ptRes0 = MakeTree(cplus::NONE, 0);
#line 190 "kern.ch"
        _Baum0 = _ptRes0;
#line 190 "kern.ch"
    }
#line 190 "kern.ch"
    
#line 190 "kern.ch"
#line 190 "kern.ch"
    {
#line 190 "kern.ch"
#line 190 "kern.ch"
        ItPtree _iterator1 (tree, _Baum0) ;
        
#line 190 "kern.ch"
#line 190 "kern.ch"
        PTREE   _for_elem ;
#line 190 "kern.ch"
        
#line 190 "kern.ch"
#line 190 "kern.ch"
        _iterator1.AllSearch(1);
#line 190 "kern.ch"
#line 190 "kern.ch"
        while ( (_for_elem=_iterator1++) ) {
#line 190 "kern.ch"
#line 190 "kern.ch"
            {
#line 190 "kern.ch"
#line 191 "kern.ch"
                PTREE   list = (PTREE)0 ;
#line 191 "kern.ch"
                
#line 191 "kern.ch"
#line 192 "kern.ch"
                PTREE   nil ;
#line 192 "kern.ch"
                
#line 192 "kern.ch"
#line 191 "kern.ch"
                (list=for_elem);
#line 191 "kern.ch"
                
#line 191 "kern.ch"
#line 193 "kern.ch"
                if ( !IsComm(list, POST) && !IsComm(list, PRE) ) {
#line 193 "kern.ch"
#line 194 "kern.ch"
                                                                            (list=FatherTree(list));
#line 194 "kern.ch"
                                                                            
#line 194 "kern.ch"
#line 195 "kern.ch"
                                                                            for_elem =  FatherTree(list);
#line 195 "kern.ch"
#line 196 "kern.ch"
                                                                            {
#line 196 "kern.ch"
                                                                                PPTREE _ptTree0= (PPTREE) 0,_sonTree0= (PPTREE) 0 ;
#line 196 "kern.ch"
                                                                                if (_ptTree0= fathertree(list)) {
#line 196 "kern.ch"
                                                                                    int rank = ranktree(list);
#line 196 "kern.ch"
                                                                                    ReplaceTree(_ptTree0,rank,nil);
#line 196 "kern.ch"
                                                                                }
#line 196 "kern.ch"
                                                                            }
#line 196 "kern.ch"
                                                                            
#line 196 "kern.ch"
#line 197 "kern.ch"
                                                                            
#line 197 "kern.ch"
#line 197 "kern.ch"
                                                                         }
#line 197 "kern.ch"
#line 198 "kern.ch"
                
#line 198 "kern.ch"
#line 198 "kern.ch"
            }
            
#line 198 "kern.ch"
#line 198 "kern.ch"
            _iterator1.Current(_for_elem);
#line 198 "kern.ch"
#line 198 "kern.ch"
            continue ;
            
#line 198 "kern.ch"
#line 198 "kern.ch"
        for_continue1 : 
#line 198 "kern.ch"
#line 198 "kern.ch"
            _iterator1.Current(_for_elem);
#line 198 "kern.ch"
#line 198 "kern.ch"
            _iterator1.SkipSon(1);
#line 198 "kern.ch"
#line 198 "kern.ch"
            continue ;
            
#line 198 "kern.ch"
#line 198 "kern.ch"
        for_break1 : 
#line 198 "kern.ch"
#line 198 "kern.ch"
            break ;
            
#line 198 "kern.ch"
#line 198 "kern.ch"
            
#line 198 "kern.ch"
#line 198 "kern.ch"
        }
#line 198 "kern.ch"
#line 198 "kern.ch"
        
#line 198 "kern.ch"
#line 198 "kern.ch"
    }
    
#line 198 "kern.ch"
#line 200 "kern.ch"
    PTREE   stat, else_stat, if_stat ;
#line 200 "kern.ch"
    
#line 200 "kern.ch"
#line 202 "kern.ch"
    {
#line 202 "kern.ch"
        PPTREE _ptTree0= (PPTREE) 0,_ptRes0= (PPTREE) 0;
#line 202 "kern.ch"
        _ptRes0 = MakeTree(cplus::IF, 0);
#line 202 "kern.ch"
        _Baum1 = _ptRes0;
#line 202 "kern.ch"
    }
#line 202 "kern.ch"
    
#line 202 "kern.ch"
#line 202 "kern.ch"
    {
#line 202 "kern.ch"
#line 202 "kern.ch"
        ItPtree _iterator2 (tree, _Baum1) ;
        
#line 202 "kern.ch"
#line 202 "kern.ch"
        PTREE   _for_elem ;
#line 202 "kern.ch"
        
#line 202 "kern.ch"
#line 202 "kern.ch"
        _iterator2.AllSearch(1);
#line 202 "kern.ch"
#line 202 "kern.ch"
        while ( (_for_elem=_iterator2++) ) {
#line 202 "kern.ch"
#line 202 "kern.ch"
            {
#line 202 "kern.ch"
#line 203 "kern.ch"
                (stat=for_elem);
#line 203 "kern.ch"
                
#line 203 "kern.ch"
#line 204 "kern.ch"
                ((_inter = (PPTREE)stat,1) && 
#line 204 "kern.ch"
                    ((if_stat=SonTree(_inter,2)),1) &&
#line 204 "kern.ch"
                    ((else_stat=SonTree(_inter,3)),1) &&
#line 204 "kern.ch"
                    1);
#line 204 "kern.ch"
                ;
#line 204 "kern.ch"
#line 205 "kern.ch"
                if ( ((_inter = (PPTREE)if_stat,1) && 
#line 205 "kern.ch"
                        (NumberTree(_inter) == cplus::STAT_VOID) &&
#line 205 "kern.ch"
                        1) ) {
#line 205 "kern.ch"
#line 206 "kern.ch"
                                {
#line 206 "kern.ch"
                                    PPTREE _ptTree0= (PPTREE) 0,_sonTree0= (PPTREE) 0 ;
#line 206 "kern.ch"
                                    {
#line 206 "kern.ch"
                                        PPTREE _ptTree1= (PPTREE) 0,_ptRes1= (PPTREE) 0;
#line 206 "kern.ch"
                                        _ptRes1 = MakeTree(cplus::COMPOUND, 1);
#line 206 "kern.ch"
                                        _ptTree0 = _ptRes1;
#line 206 "kern.ch"
                                    }
#line 206 "kern.ch"
                                    ReplaceTree(stat, 2, _ptTree0);
#line 206 "kern.ch"
                                }
#line 206 "kern.ch"
                                
#line 206 "kern.ch"
#line 207 "kern.ch"
                                
#line 207 "kern.ch"
#line 207 "kern.ch"
                             }
#line 207 "kern.ch"
#line 208 "kern.ch"
                if ( ((_inter = (PPTREE)else_stat,1) && 
#line 208 "kern.ch"
                        (NumberTree(_inter) == cplus::STAT_VOID) &&
#line 208 "kern.ch"
                        1) ) {
#line 208 "kern.ch"
#line 209 "kern.ch"
                                {
#line 209 "kern.ch"
                                    PPTREE _ptTree0= (PPTREE) 0,_sonTree0= (PPTREE) 0 ;
#line 209 "kern.ch"
                                    {
#line 209 "kern.ch"
                                        PPTREE _ptTree1= (PPTREE) 0,_ptRes1= (PPTREE) 0;
#line 209 "kern.ch"
                                        _ptRes1 = MakeTree(cplus::COMPOUND, 1);
#line 209 "kern.ch"
                                        _ptTree0 = _ptRes1;
#line 209 "kern.ch"
                                    }
#line 209 "kern.ch"
                                    ReplaceTree(stat, 3, _ptTree0);
#line 209 "kern.ch"
                                }
#line 209 "kern.ch"
                                
#line 209 "kern.ch"
#line 210 "kern.ch"
                                
#line 210 "kern.ch"
#line 210 "kern.ch"
                             }
#line 210 "kern.ch"
#line 211 "kern.ch"
                for_elem =  stat [1];
#line 211 "kern.ch"
#line 212 "kern.ch"
                
#line 212 "kern.ch"
#line 212 "kern.ch"
            }
            
#line 212 "kern.ch"
#line 212 "kern.ch"
            _iterator2.Current(_for_elem);
#line 212 "kern.ch"
#line 212 "kern.ch"
            continue ;
            
#line 212 "kern.ch"
#line 212 "kern.ch"
        for_continue2 : 
#line 212 "kern.ch"
#line 212 "kern.ch"
            _iterator2.Current(_for_elem);
#line 212 "kern.ch"
#line 212 "kern.ch"
            _iterator2.SkipSon(1);
#line 212 "kern.ch"
#line 212 "kern.ch"
            continue ;
            
#line 212 "kern.ch"
#line 212 "kern.ch"
        for_break2 : 
#line 212 "kern.ch"
#line 212 "kern.ch"
            break ;
            
#line 212 "kern.ch"
#line 212 "kern.ch"
            
#line 212 "kern.ch"
#line 212 "kern.ch"
        }
#line 212 "kern.ch"
#line 212 "kern.ch"
        
#line 212 "kern.ch"
#line 212 "kern.ch"
    }
    
#line 212 "kern.ch"
#line 213 "kern.ch"
    if ( dumpTree ) {
#line 213 "kern.ch"
#line 214 "kern.ch"
                        DumpTree(tree);
#line 214 "kern.ch"
#line 215 "kern.ch"
                        LNewLine(1);
#line 215 "kern.ch"
                        
#line 215 "kern.ch"
#line 216 "kern.ch"
                        
#line 216 "kern.ch"
#line 216 "kern.ch"
                     } else 
#line 216 "kern.ch"
    if ( counter || counterLoop ) {
#line 216 "kern.ch"
#line 219 "kern.ch"
                                        unsigned int   counterFunct = 0 ;
                                        
#line 219 "kern.ch"
#line 220 "kern.ch"
                                        EString fileName (ptName) ;
                                        
#line 220 "kern.ch"
#line 222 "kern.ch"
                                        {
#line 222 "kern.ch"
#line 222 "kern.ch"
                                            PTREE   _Baum2 ;
#line 222 "kern.ch"
                                            
#line 222 "kern.ch"
#line 222 "kern.ch"
                                            {
#line 222 "kern.ch"
                                                PPTREE _ptTree0= (PPTREE) 0,_ptRes0= (PPTREE) 0;
#line 222 "kern.ch"
                                                _ptRes0 = MakeTree(cplus::FUNC, 0);
#line 222 "kern.ch"
                                                _Baum2 = _ptRes0;
#line 222 "kern.ch"
                                            }
#line 222 "kern.ch"
                                            
#line 222 "kern.ch"
#line 222 "kern.ch"
                                            {
#line 222 "kern.ch"
#line 222 "kern.ch"
                                                ItPtree _iterator3 (tree, _Baum2) ;
                                                
#line 222 "kern.ch"
#line 222 "kern.ch"
                                                PTREE   _for_elem ;
#line 222 "kern.ch"
                                                
#line 222 "kern.ch"
#line 222 "kern.ch"
                                                _iterator3.AllSearch(1);
#line 222 "kern.ch"
#line 222 "kern.ch"
                                                while ( (_for_elem=_iterator3++) ) {
#line 222 "kern.ch"
#line 222 "kern.ch"
                                                    {
#line 222 "kern.ch"
#line 223 "kern.ch"
                                                        counterFunct++ ;
#line 223 "kern.ch"
#line 224 "kern.ch"
                                                        if ( counterLoop ) {
#line 224 "kern.ch"
#line 225 "kern.ch"
                                                                                PTREE   name, funct (for_elem) ;
#line 225 "kern.ch"
                                                                                
#line 225 "kern.ch"
#line 228 "kern.ch"
                                                                                ((_inter = (PPTREE)funct,1) && 
#line 228 "kern.ch"
                                                                                    ((name=SonTree(_inter,3)),1) &&
#line 228 "kern.ch"
                                                                                    1);
#line 228 "kern.ch"
                                                                                ;
#line 228 "kern.ch"
#line 229 "kern.ch"
                                                                                (name=GetIdent(name));
#line 229 "kern.ch"
                                                                                
#line 229 "kern.ch"
#line 232 "kern.ch"
                                                                                
                                                                                int line, col, lineEnd, colEnd ;
                                                                                
#line 232 "kern.ch"
#line 233 "kern.ch"
                                                                                SearchPos(funct, &line, &col);
#line 233 "kern.ch"
#line 234 "kern.ch"
                                                                                SearchEndPos(funct, &lineEnd, &colEnd);
#line 234 "kern.ch"
#line 235 "kern.ch"
                                                                                int nbLine = 0 ;
                                                                                
#line 235 "kern.ch"
#line 236 "kern.ch"
                                                                                if ( lineEnd > line ) 
#line 236 "kern.ch"
#line 237 "kern.ch"
                                                                                    nbLine =  lineEnd - line ;
#line 237 "kern.ch"
                                                                                else 
#line 238 "kern.ch"
                                                                                {
#line 238 "kern.ch"
#line 239 "kern.ch"
                                                                                    int maxLineEnd = 0 ;
                                                                                    
#line 239 "kern.ch"
#line 242 "kern.ch"
                                                                                    {
#line 242 "kern.ch"
#line 242 "kern.ch"
                                                                                        int _for_slot = 1, _arity = treearity(funct);
                                                                                        
#line 242 "kern.ch"
#line 242 "kern.ch"
                                                                                        MY_TREE _for_elem = (PPTREE)0 ;
                                                                                        
#line 242 "kern.ch"
#line 242 "kern.ch"
#line 242 "kern.ch"
                                                                                        for (; _for_slot <= _arity ; _for_slot++ ) {
#line 242 "kern.ch"
#line 242 "kern.ch"
                                                                                            (_for_elem=SonTree(funct, _for_slot));
#line 242 "kern.ch"
                                                                                            
#line 242 "kern.ch"
#line 242 "kern.ch"
                                                                                            if ( _for_elem && NumberTree(_for_elem) != IN_LANGUAGE ) {
#line 242 "kern.ch"
#line 242 "kern.ch"
                                                                                                PTREE   elem (for_elem) ;
#line 242 "kern.ch"
                                                                                                
#line 242 "kern.ch"
#line 242 "kern.ch"
                                                                                                SearchEndPos(elem, &lineEnd, &colEnd);
#line 242 "kern.ch"
#line 242 "kern.ch"
                                                                                                if ( lineEnd > line && lineEnd > maxLineEnd ) {
#line 242 "kern.ch"
#line 242 "kern.ch"
                                                                                                    nbLine =  lineEnd - line ;
#line 242 "kern.ch"
#line 242 "kern.ch"
                                                                                                    maxLineEnd =  lineEnd ;
#line 242 "kern.ch"
#line 242 "kern.ch"
                                                                                                    
#line 242 "kern.ch"
#line 242 "kern.ch"
                                                                                                }
#line 242 "kern.ch"
#line 242 "kern.ch"
                                                                                                
#line 242 "kern.ch"
#line 242 "kern.ch"
                                                                                            }
#line 242 "kern.ch"
#line 242 "kern.ch"
                                                                                            
#line 242 "kern.ch"
#line 242 "kern.ch"
                                                                                        }
#line 242 "kern.ch"
                                                                                        
#line 242 "kern.ch"
#line 242 "kern.ch"
                                                                                        
#line 242 "kern.ch"
#line 242 "kern.ch"
                                                                                    }
#line 242 "kern.ch"
#line 250 "kern.ch"
                                                                                    
#line 250 "kern.ch"
#line 250 "kern.ch"
                                                                                }
                                                                                
#line 250 "kern.ch"
#line 253 "kern.ch"
                                                                                
                                                                                unsigned int   nbLinesMax = 0 ;
                                                                                
#line 253 "kern.ch"
#line 254 "kern.ch"
                                                                                unsigned int   nbLoopMax = 0 ;
                                                                                
#line 254 "kern.ch"
#line 255 "kern.ch"
                                                                                unsigned int   nbLoop = 0 ;
                                                                                
#line 255 "kern.ch"
#line 258 "kern.ch"
                                                                                {
#line 258 "kern.ch"
#line 258 "kern.ch"
                                                                                    ItPtree _iterator4 (funct, (PPTREE) 0) ;
                                                                                    
#line 258 "kern.ch"
#line 258 "kern.ch"
                                                                                    PTREE   _for_elem ;
#line 258 "kern.ch"
                                                                                    
#line 258 "kern.ch"
#line 258 "kern.ch"
                                                                                    _iterator4.AllSearch(1);
#line 258 "kern.ch"
#line 258 "kern.ch"
                                                                                    while ( (_for_elem=_iterator4++) ) {
#line 258 "kern.ch"
#line 258 "kern.ch"
                                                                                        {
#line 258 "kern.ch"
#line 259 "kern.ch"
                                                                                            PTREE   elem (for_elem) ;
#line 259 "kern.ch"
                                                                                            
#line 259 "kern.ch"
#line 260 "kern.ch"
                                                                                            if ( ((_inter = (PPTREE)elem,1) && 
#line 260 "kern.ch"
                                                                                                    (NumberTree(_inter) == cplus::FOR) &&
#line 260 "kern.ch"
                                                                                                    1) || ((_inter = (PPTREE)elem,1) && 
#line 260 "kern.ch"
                                                                                                                (NumberTree(_inter) == cplus::WHILE) &&
#line 260 "kern.ch"
                                                                                                                1) || ((_inter = (PPTREE)elem,1) && 
#line 260 "kern.ch"
                                                                                                                            (NumberTree(_inter) == cplus::DO) &&
#line 260 "kern.ch"
                                                                                                                            1) ) {
#line 260 "kern.ch"
#line 260 "kern.ch"
                                                                                                                                    PTREE   _Baum5 ;
#line 260 "kern.ch"
                                                                                                                                    
#line 260 "kern.ch"
#line 260 "kern.ch"
                                                                                                                                    PTREE   _Baum4 ;
#line 260 "kern.ch"
                                                                                                                                    
#line 260 "kern.ch"
#line 260 "kern.ch"
                                                                                                                                    PTREE   _Baum3 ;
#line 260 "kern.ch"
                                                                                                                                    
#line 260 "kern.ch"
#line 261 "kern.ch"
                                                                                                                                    nbLoop++ ;
#line 261 "kern.ch"
#line 264 "kern.ch"
                                                                                                                                    
                                                                                                                                    int line, col, lineEnd, colEnd ;
                                                                                                                                    
#line 264 "kern.ch"
#line 265 "kern.ch"
                                                                                                                                    SearchPos(elem, &line, &col);
#line 265 "kern.ch"
#line 266 "kern.ch"
                                                                                                                                    SearchEndPos(elem, &lineEnd, &colEnd);
#line 266 "kern.ch"
#line 267 "kern.ch"
                                                                                                                                    int diffLine = lineEnd - line ;
                                                                                                                                    
#line 267 "kern.ch"
#line 268 "kern.ch"
                                                                                                                                    if ( diffLine > (int)nbLinesMax ) 
#line 268 "kern.ch"
#line 269 "kern.ch"
                                                                                                                                        nbLinesMax =  diffLine ;
#line 269 "kern.ch"
#line 272 "kern.ch"
                                                                                                                                    
                                                                                                                                    unsigned int   nbLoopI = -1 ;
                                                                                                                                    
#line 272 "kern.ch"
#line 273 "kern.ch"
                                                                                                                                    {
#line 273 "kern.ch"
                                                                                                                                        PPTREE _ptTree0= (PPTREE) 0,_ptRes0= (PPTREE) 0;
#line 273 "kern.ch"
                                                                                                                                        _ptRes0 = MakeTree(cplus::FOR, 0);
#line 273 "kern.ch"
                                                                                                                                        _Baum3 = _ptRes0;
#line 273 "kern.ch"
                                                                                                                                    }
#line 273 "kern.ch"
                                                                                                                                    
#line 273 "kern.ch"
#line 273 "kern.ch"
                                                                                                                                    {
#line 273 "kern.ch"
#line 273 "kern.ch"
                                                                                                                                        ItPtree _iterator5 (elem, _Baum3) ;
                                                                                                                                        
#line 273 "kern.ch"
#line 273 "kern.ch"
                                                                                                                                        PTREE   _for_elem ;
#line 273 "kern.ch"
                                                                                                                                        
#line 273 "kern.ch"
#line 273 "kern.ch"
                                                                                                                                        _iterator5.AllSearch(1);
#line 273 "kern.ch"
#line 274 "kern.ch"
                                                                                                                                        while ( (_for_elem=_iterator5++) ) {
#line 274 "kern.ch"
#line 274 "kern.ch"
                                                                                                                                            nbLoopI++ ;
#line 274 "kern.ch"
#line 274 "kern.ch"
                                                                                                                                            _iterator5.Current(_for_elem);
#line 274 "kern.ch"
#line 274 "kern.ch"
                                                                                                                                            continue ;
                                                                                                                                            
#line 274 "kern.ch"
#line 274 "kern.ch"
                                                                                                                                        for_continue5 : 
#line 274 "kern.ch"
#line 274 "kern.ch"
                                                                                                                                            _iterator5.Current(_for_elem);
#line 274 "kern.ch"
#line 274 "kern.ch"
                                                                                                                                            _iterator5.SkipSon(1);
#line 274 "kern.ch"
#line 274 "kern.ch"
                                                                                                                                            continue ;
                                                                                                                                            
#line 274 "kern.ch"
#line 274 "kern.ch"
                                                                                                                                        for_break5 : 
#line 274 "kern.ch"
#line 274 "kern.ch"
                                                                                                                                            break ;
                                                                                                                                            
#line 274 "kern.ch"
#line 274 "kern.ch"
                                                                                                                                            
#line 274 "kern.ch"
#line 274 "kern.ch"
                                                                                                                                        }
#line 274 "kern.ch"
#line 274 "kern.ch"
                                                                                                                                        
#line 274 "kern.ch"
#line 274 "kern.ch"
                                                                                                                                    }
                                                                                                                                    
#line 274 "kern.ch"
#line 276 "kern.ch"
                                                                                                                                    {
#line 276 "kern.ch"
                                                                                                                                        PPTREE _ptTree0= (PPTREE) 0,_ptRes0= (PPTREE) 0;
#line 276 "kern.ch"
                                                                                                                                        _ptRes0 = MakeTree(cplus::WHILE, 0);
#line 276 "kern.ch"
                                                                                                                                        _Baum4 = _ptRes0;
#line 276 "kern.ch"
                                                                                                                                    }
#line 276 "kern.ch"
                                                                                                                                    
#line 276 "kern.ch"
#line 276 "kern.ch"
                                                                                                                                    {
#line 276 "kern.ch"
#line 276 "kern.ch"
                                                                                                                                        ItPtree _iterator6 (elem, _Baum4) ;
                                                                                                                                        
#line 276 "kern.ch"
#line 276 "kern.ch"
                                                                                                                                        PTREE   _for_elem ;
#line 276 "kern.ch"
                                                                                                                                        
#line 276 "kern.ch"
#line 276 "kern.ch"
                                                                                                                                        _iterator6.AllSearch(1);
#line 276 "kern.ch"
#line 277 "kern.ch"
                                                                                                                                        while ( (_for_elem=_iterator6++) ) {
#line 277 "kern.ch"
#line 277 "kern.ch"
                                                                                                                                            nbLoopI++ ;
#line 277 "kern.ch"
#line 277 "kern.ch"
                                                                                                                                            _iterator6.Current(_for_elem);
#line 277 "kern.ch"
#line 277 "kern.ch"
                                                                                                                                            continue ;
                                                                                                                                            
#line 277 "kern.ch"
#line 277 "kern.ch"
                                                                                                                                        for_continue6 : 
#line 277 "kern.ch"
#line 277 "kern.ch"
                                                                                                                                            _iterator6.Current(_for_elem);
#line 277 "kern.ch"
#line 277 "kern.ch"
                                                                                                                                            _iterator6.SkipSon(1);
#line 277 "kern.ch"
#line 277 "kern.ch"
                                                                                                                                            continue ;
                                                                                                                                            
#line 277 "kern.ch"
#line 277 "kern.ch"
                                                                                                                                        for_break6 : 
#line 277 "kern.ch"
#line 277 "kern.ch"
                                                                                                                                            break ;
                                                                                                                                            
#line 277 "kern.ch"
#line 277 "kern.ch"
                                                                                                                                            
#line 277 "kern.ch"
#line 277 "kern.ch"
                                                                                                                                        }
#line 277 "kern.ch"
#line 277 "kern.ch"
                                                                                                                                        
#line 277 "kern.ch"
#line 277 "kern.ch"
                                                                                                                                    }
                                                                                                                                    
#line 277 "kern.ch"
#line 279 "kern.ch"
                                                                                                                                    {
#line 279 "kern.ch"
                                                                                                                                        PPTREE _ptTree0= (PPTREE) 0,_ptRes0= (PPTREE) 0;
#line 279 "kern.ch"
                                                                                                                                        _ptRes0 = MakeTree(cplus::DO, 0);
#line 279 "kern.ch"
                                                                                                                                        _Baum5 = _ptRes0;
#line 279 "kern.ch"
                                                                                                                                    }
#line 279 "kern.ch"
                                                                                                                                    
#line 279 "kern.ch"
#line 279 "kern.ch"
                                                                                                                                    {
#line 279 "kern.ch"
#line 279 "kern.ch"
                                                                                                                                        ItPtree _iterator7 (elem, _Baum5) ;
                                                                                                                                        
#line 279 "kern.ch"
#line 279 "kern.ch"
                                                                                                                                        PTREE   _for_elem ;
#line 279 "kern.ch"
                                                                                                                                        
#line 279 "kern.ch"
#line 279 "kern.ch"
                                                                                                                                        _iterator7.AllSearch(1);
#line 279 "kern.ch"
#line 280 "kern.ch"
                                                                                                                                        while ( (_for_elem=_iterator7++) ) {
#line 280 "kern.ch"
#line 280 "kern.ch"
                                                                                                                                            nbLoopI++ ;
#line 280 "kern.ch"
#line 280 "kern.ch"
                                                                                                                                            _iterator7.Current(_for_elem);
#line 280 "kern.ch"
#line 280 "kern.ch"
                                                                                                                                            continue ;
                                                                                                                                            
#line 280 "kern.ch"
#line 280 "kern.ch"
                                                                                                                                        for_continue7 : 
#line 280 "kern.ch"
#line 280 "kern.ch"
                                                                                                                                            _iterator7.Current(_for_elem);
#line 280 "kern.ch"
#line 280 "kern.ch"
                                                                                                                                            _iterator7.SkipSon(1);
#line 280 "kern.ch"
#line 280 "kern.ch"
                                                                                                                                            continue ;
                                                                                                                                            
#line 280 "kern.ch"
#line 280 "kern.ch"
                                                                                                                                        for_break7 : 
#line 280 "kern.ch"
#line 280 "kern.ch"
                                                                                                                                            break ;
                                                                                                                                            
#line 280 "kern.ch"
#line 280 "kern.ch"
                                                                                                                                            
#line 280 "kern.ch"
#line 280 "kern.ch"
                                                                                                                                        }
#line 280 "kern.ch"
#line 280 "kern.ch"
                                                                                                                                        
#line 280 "kern.ch"
#line 280 "kern.ch"
                                                                                                                                    }
                                                                                                                                    
#line 280 "kern.ch"
#line 282 "kern.ch"
                                                                                                                                    if ( nbLoopI > nbLoopMax ) 
#line 282 "kern.ch"
#line 283 "kern.ch"
                                                                                                                                        nbLoopMax =  nbLoopI ;
#line 283 "kern.ch"
#line 286 "kern.ch"
                                                                                                                                    goto for_continue4 ;
                                                                                                                                    
#line 286 "kern.ch"
#line 287 "kern.ch"
                                                                                                                                    
#line 287 "kern.ch"
#line 287 "kern.ch"
                                                                                                                                 }
#line 287 "kern.ch"
#line 288 "kern.ch"
                                                                                            
#line 288 "kern.ch"
#line 288 "kern.ch"
                                                                                        }
                                                                                        
#line 288 "kern.ch"
#line 288 "kern.ch"
                                                                                        _iterator4.Current(_for_elem);
#line 288 "kern.ch"
#line 288 "kern.ch"
                                                                                        continue ;
                                                                                        
#line 288 "kern.ch"
#line 288 "kern.ch"
                                                                                    for_continue4 : 
#line 288 "kern.ch"
#line 288 "kern.ch"
                                                                                        _iterator4.Current(_for_elem);
#line 288 "kern.ch"
#line 288 "kern.ch"
                                                                                        _iterator4.SkipSon(1);
#line 288 "kern.ch"
#line 288 "kern.ch"
                                                                                        continue ;
                                                                                        
#line 288 "kern.ch"
#line 288 "kern.ch"
                                                                                    for_break4 : 
#line 288 "kern.ch"
#line 288 "kern.ch"
                                                                                        break ;
                                                                                        
#line 288 "kern.ch"
#line 288 "kern.ch"
                                                                                        
#line 288 "kern.ch"
#line 288 "kern.ch"
                                                                                    }
#line 288 "kern.ch"
#line 288 "kern.ch"
                                                                                    
#line 288 "kern.ch"
#line 288 "kern.ch"
                                                                                }
                                                                                
#line 288 "kern.ch"
#line 291 "kern.ch"
                                                                                PrintString(fileName);
#line 291 "kern.ch"
#line 291 "kern.ch"
                                                                                PrintString(": Function : ");
#line 291 "kern.ch"
#line 291 "kern.ch"
                                                                                PrintString(Value(name));
#line 291 "kern.ch"
#line 291 "kern.ch"
                                                                                PrintString(" : lines : ");
#line 291 "kern.ch"
#line 291 "kern.ch"
                                                                                PrintString(EString(nbLine));
#line 291 "kern.ch"
#line 291 "kern.ch"
                                                                                PrintString(" number of loops : ");
#line 291 "kern.ch"
#line 291 "kern.ch"
                                                                                PrintString(EString(nbLoop));
#line 291 "kern.ch"
#line 292 "kern.ch"
                                                                                PrintString(" : number of inside loop max : ");
#line 292 "kern.ch"
#line 292 "kern.ch"
                                                                                PrintString(EString(nbLoopMax));
#line 292 "kern.ch"
#line 292 "kern.ch"
                                                                                PrintString(": size max lines of loop : ");
#line 292 "kern.ch"
#line 292 "kern.ch"
                                                                                PrintString(EString(nbLinesMax));
#line 292 "kern.ch"
#line 292 "kern.ch"
                                                                                LNewLine(1);
#line 292 "kern.ch"
                                                                                
#line 292 "kern.ch"
#line 293 "kern.ch"
                                                                                
#line 293 "kern.ch"
#line 293 "kern.ch"
                                                                            }
#line 293 "kern.ch"
#line 294 "kern.ch"
                                                        
#line 294 "kern.ch"
#line 294 "kern.ch"
                                                    }
                                                    
#line 294 "kern.ch"
#line 294 "kern.ch"
                                                    _iterator3.Current(_for_elem);
#line 294 "kern.ch"
#line 294 "kern.ch"
                                                    continue ;
                                                    
#line 294 "kern.ch"
#line 294 "kern.ch"
                                                for_continue3 : 
#line 294 "kern.ch"
#line 294 "kern.ch"
                                                    _iterator3.Current(_for_elem);
#line 294 "kern.ch"
#line 294 "kern.ch"
                                                    _iterator3.SkipSon(1);
#line 294 "kern.ch"
#line 294 "kern.ch"
                                                    continue ;
                                                    
#line 294 "kern.ch"
#line 294 "kern.ch"
                                                for_break3 : 
#line 294 "kern.ch"
#line 294 "kern.ch"
                                                    break ;
                                                    
#line 294 "kern.ch"
#line 294 "kern.ch"
                                                    
#line 294 "kern.ch"
#line 294 "kern.ch"
                                                }
#line 294 "kern.ch"
#line 294 "kern.ch"
                                                
#line 294 "kern.ch"
#line 294 "kern.ch"
                                            }
                                            
#line 294 "kern.ch"
#line 295 "kern.ch"
                                            PrintString(fileName);
#line 295 "kern.ch"
#line 295 "kern.ch"
                                            PrintString(":  Number of Func : ");
#line 295 "kern.ch"
#line 295 "kern.ch"
                                            PrintString(EString((int)counterFunct));
#line 295 "kern.ch"
#line 295 "kern.ch"
                                            LNewLine(1);
#line 295 "kern.ch"
                                            
#line 295 "kern.ch"
#line 296 "kern.ch"
                                            
#line 296 "kern.ch"
#line 296 "kern.ch"
                                        }
                                        
#line 296 "kern.ch"
#line 299 "kern.ch"
                                        
                                        unsigned int   nbLine = 0 ;
                                        
#line 299 "kern.ch"
#line 301 "kern.ch"
                                        {
#line 301 "kern.ch"
#line 301 "kern.ch"
                                            Protector<int>     protector (output, -1) ;
                                            
#line 301 "kern.ch"
#line 302 "kern.ch"
                                            StartOutputString();
#line 302 "kern.ch"
#line 303 "kern.ch"
                                            decompObj.ChopTree(tree);
#line 303 "kern.ch"
#line 304 "kern.ch"
                                            EString dString = EndOutputString();
                                            
#line 304 "kern.ch"
#line 305 "kern.ch"
                                            char    *pt = (char *)dString.c_str();
                                            
#line 305 "kern.ch"
#line 306 "kern.ch"
                                            bool    start = false ;
                                            
#line 306 "kern.ch"
#line 307 "kern.ch"
#line 307 "kern.ch"
                                            for (; *pt ; pt++ ) {
#line 307 "kern.ch"
#line 308 "kern.ch"
                                                                    if ( *pt != ' ' && *pt != '\t' && *pt != '\n' ) 
#line 308 "kern.ch"
#line 309 "kern.ch"
                                                                        start =  false ;
#line 309 "kern.ch"
#line 310 "kern.ch"
                                                                    if ( !start && *pt == '\n' ) {
#line 310 "kern.ch"
#line 311 "kern.ch"
                                                                                                        nbLine++ ;
#line 311 "kern.ch"
#line 312 "kern.ch"
                                                                                                        start =  true ;
#line 312 "kern.ch"
#line 313 "kern.ch"
                                                                                                        
#line 313 "kern.ch"
#line 313 "kern.ch"
                                                                                                      }
#line 313 "kern.ch"
#line 314 "kern.ch"
                                                                    
#line 314 "kern.ch"
#line 314 "kern.ch"
                                                                   }
#line 314 "kern.ch"
                                            
#line 314 "kern.ch"
#line 315 "kern.ch"
                                            
#line 315 "kern.ch"
#line 315 "kern.ch"
                                        }
                                        
#line 315 "kern.ch"
#line 316 "kern.ch"
                                        PrintString(fileName);
#line 316 "kern.ch"
#line 316 "kern.ch"
                                        PrintString(":  Number of lines : ");
#line 316 "kern.ch"
#line 316 "kern.ch"
                                        PrintString(EString((int)nbLine));
#line 316 "kern.ch"
#line 316 "kern.ch"
                                        LNewLine(1);
#line 316 "kern.ch"
                                        
#line 316 "kern.ch"
#line 319 "kern.ch"
                                        nbLine =  0 ;
#line 319 "kern.ch"
#line 321 "kern.ch"
                                        {
#line 321 "kern.ch"
#line 321 "kern.ch"
                                            PTREE   nocTree = (PTREE)0 ;
#line 321 "kern.ch"
                                            
#line 321 "kern.ch"
#line 322 "kern.ch"
                                            Protector<int>     protector (output, -1) ;
                                            
#line 322 "kern.ch"
#line 321 "kern.ch"
                                            (nocTree=NoCommentCopyTree(tree));
#line 321 "kern.ch"
                                            
#line 321 "kern.ch"
#line 323 "kern.ch"
                                            StartOutputString();
#line 323 "kern.ch"
#line 324 "kern.ch"
                                            decompObj.ChopTree(nocTree);
#line 324 "kern.ch"
#line 325 "kern.ch"
                                            EString dString = EndOutputString();
                                            
#line 325 "kern.ch"
#line 326 "kern.ch"
                                            char    *pt = (char *)dString.c_str();
                                            
#line 326 "kern.ch"
#line 327 "kern.ch"
                                            bool    start = false ;
                                            
#line 327 "kern.ch"
#line 328 "kern.ch"
#line 328 "kern.ch"
                                            for (; *pt ; pt++ ) {
#line 328 "kern.ch"
#line 329 "kern.ch"
                                                                    if ( *pt != ' ' && *pt != '\t' && *pt != '\n' ) 
#line 329 "kern.ch"
#line 330 "kern.ch"
                                                                        start =  false ;
#line 330 "kern.ch"
#line 331 "kern.ch"
                                                                    if ( !start && *pt == '\n' ) {
#line 331 "kern.ch"
#line 332 "kern.ch"
                                                                                                        nbLine++ ;
#line 332 "kern.ch"
#line 333 "kern.ch"
                                                                                                        start =  true ;
#line 333 "kern.ch"
#line 334 "kern.ch"
                                                                                                        
#line 334 "kern.ch"
#line 334 "kern.ch"
                                                                                                      }
#line 334 "kern.ch"
#line 335 "kern.ch"
                                                                    
#line 335 "kern.ch"
#line 335 "kern.ch"
                                                                   }
#line 335 "kern.ch"
                                            
#line 335 "kern.ch"
#line 336 "kern.ch"
                                            
#line 336 "kern.ch"
#line 336 "kern.ch"
                                        }
                                        
#line 336 "kern.ch"
#line 337 "kern.ch"
                                        PrintString(fileName);
#line 337 "kern.ch"
#line 337 "kern.ch"
                                        PrintString(":  Number of non commented lines : ");
#line 337 "kern.ch"
#line 337 "kern.ch"
                                        PrintString(EString((int)nbLine));
#line 337 "kern.ch"
#line 337 "kern.ch"
                                        LNewLine(1);
#line 337 "kern.ch"
                                        
#line 337 "kern.ch"
#line 338 "kern.ch"
                                        
#line 338 "kern.ch"
#line 338 "kern.ch"
                                    } else 
#line 338 "kern.ch"
#line 339 "kern.ch"
        decompObj.ChopTree(tree);
#line 339 "kern.ch"
    
#line 339 "kern.ch"
#line 340 "kern.ch"
    MetaEnd();
#line 340 "kern.ch"
#line 341 "kern.ch"
    if ( !firstError ) 
#line 341 "kern.ch"
#line 342 "kern.ch"
        return 1 ;
    
#line 342 "kern.ch"
    else 
#line 342 "kern.ch"
#line 344 "kern.ch"
        return 0 ;
        
#line 344 "kern.ch"
    
#line 344 "kern.ch"
#line 345 "kern.ch"
    
#line 345 "kern.ch"
#line 345 "kern.ch"
}
#line 345 "kern.ch"

#line 345 "kern.ch"
#line 345 "kern.ch"
static void kern_Anchor () { int i = 1;} 
#line 345 "kern.ch"
/*Well done my boy */ 
#line 345 "kern.ch"
