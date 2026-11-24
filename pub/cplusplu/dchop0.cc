
#line 24 "dchop0.ch"
/*************************************************************************/
#line 24 "dchop0.ch"
/*                                                                       */
#line 24 "dchop0.ch"
/*        Produced by Metachop version 2.0  -    1989-1995               */
#line 24 "dchop0.ch"
/*     Tree      Meta     Chopper      developped    by                  */
#line 24 "dchop0.ch"
/*                  Eric Lavillonniere                                   */
#line 24 "dchop0.ch"
/*                                                                       */
#line 24 "dchop0.ch"
/*************************************************************************/
#line 24 "dchop0.ch"

#line 24 "dchop0.ch"
#include "token.h"
#line 24 "dchop0.ch"
#define decomp decomp_cplus
#line 24 "dchop0.ch"

#line 24 "dchop0.ch"
#ifndef for_elem
#line 24 "dchop0.ch"
#line 24 "dchop0.ch"
#define for_elem _for_elem

#line 24 "dchop0.ch"
#line 24 "dchop0.ch"

#line 24 "dchop0.ch"
#endif
#ifdef INCONNU
#line 24 "dchop0.ch"
#line 24 "dchop0.ch"
PTREE   for_elem ;
#line 24 "dchop0.ch"

#line 24 "dchop0.ch"
#line 24 "dchop0.ch"

#line 24 "dchop0.ch"
#endif
#ifdef FOR_METACHOP
#line 24 "dchop0.ch"
#line 28 "dchop0.ch"
PTREE   postComment ;
#line 28 "dchop0.ch"

#line 28 "dchop0.ch"
#line 28 "dchop0.ch"

#line 28 "dchop0.ch"
#endif

#include "deccplus.h"
#include "memges.h"

#line 34 "dchop0.ch"

#line 34 "dchop0.ch"
void DecompCplus::lstat_dec ( PTREE paramTree )
#line 34 "dchop0.ch"
{
#line 34 "dchop0.ch"
#line 34 "dchop0.ch"
    int _nextVal ;
    
#line 34 "dchop0.ch"
#line 36 "dchop0.ch"
    
    PTREE   son ;
#line 36 "dchop0.ch"
    
#line 36 "dchop0.ch"
#line 37 "dchop0.ch"
    PTREE   oldPostComment = (PTREE)0 ;
#line 37 "dchop0.ch"
    
#line 37 "dchop0.ch"
#line 37 "dchop0.ch"
    (oldPostComment=postComment);
#line 37 "dchop0.ch"
    
#line 37 "dchop0.ch"
#line 39 "dchop0.ch"
    while ( !((!paramTree)) ) {
#line 39 "dchop0.ch"
#line 40 "dchop0.ch"
                                    (son=(paramTree?paramTree.Nextl():(PPTREE)0));
#line 40 "dchop0.ch"
                                    
#line 40 "dchop0.ch"
#line 41 "dchop0.ch"
                                    (postComment=son);
#line 41 "dchop0.ch"
                                    
#line 41 "dchop0.ch"
#line 42 "dchop0.ch"
                                    decomp(son);
#line 42 "dchop0.ch"
                                    
#line 42 "dchop0.ch"
#line 43 "dchop0.ch"
                                    if ( !Sequence(son, son) ) {
#line 43 "dchop0.ch"
#line 44 "dchop0.ch"
                                                                    control_stat1(son);
#line 44 "dchop0.ch"
#line 45 "dchop0.ch"
                                                                    LNewLine(1);
#line 45 "dchop0.ch"
                                                                    
#line 45 "dchop0.ch"
#line 46 "dchop0.ch"
                                                                    
#line 46 "dchop0.ch"
#line 46 "dchop0.ch"
                                                                   }
#line 46 "dchop0.ch"
#line 47 "dchop0.ch"
                                    
#line 47 "dchop0.ch"
#line 47 "dchop0.ch"
                                }
#line 47 "dchop0.ch"
#line 48 "dchop0.ch"
    (postComment=oldPostComment);
#line 48 "dchop0.ch"
    
#line 48 "dchop0.ch"
#line 49 "dchop0.ch"
    
#line 49 "dchop0.ch"
#line 49 "dchop0.ch"
}
#line 49 "dchop0.ch"

#line 51 "dchop0.ch"

#line 51 "dchop0.ch"
void DecompCplus::follow_if_dir ( PTREE paramTree, PTREE reference )
#line 51 "dchop0.ch"
{
#line 51 "dchop0.ch"
    register PPTREE _inter ;
#line 51 "dchop0.ch"

#line 51 "dchop0.ch"
#line 51 "dchop0.ch"
    int _nextVal ;
    
#line 51 "dchop0.ch"
#line 53 "dchop0.ch"
    
    PTREE   stat1, stat2, son, my_exp ;
#line 53 "dchop0.ch"
    
#line 53 "dchop0.ch"
#line 54 "dchop0.ch"
    PTREE   oldPostComment = (PTREE)0 ;
#line 54 "dchop0.ch"
    
#line 54 "dchop0.ch"
#line 54 "dchop0.ch"
    (oldPostComment=postComment);
#line 54 "dchop0.ch"
    
#line 54 "dchop0.ch"
#line 56 "dchop0.ch"
    if ( (!paramTree) ) {
#line 56 "dchop0.ch"
#line 57 "dchop0.ch"
                            {
#line 57 "dchop0.ch"
#line 58 "dchop0.ch"
                                if ( tabDirective ) 
#line 58 "dchop0.ch"
#line 59 "dchop0.ch"
                                    Mark();
#line 59 "dchop0.ch"
#line 60 "dchop0.ch"
                                gotocol(0);
#line 60 "dchop0.ch"
#line 61 "dchop0.ch"
                                PrintString("#");
#line 61 "dchop0.ch"
#line 62 "dchop0.ch"
                                if ( tabDirective ) 
#line 62 "dchop0.ch"
#line 63 "dchop0.ch"
                                    UnMark();
#line 63 "dchop0.ch"
#line 64 "dchop0.ch"
                                
#line 64 "dchop0.ch"
#line 64 "dchop0.ch"
                            }
                            
#line 64 "dchop0.ch"
#line 65 "dchop0.ch"
                            PrintString("endif");
#line 65 "dchop0.ch"
#line 66 "dchop0.ch"
                            if ( !LastInTopList(reference) ) 
#line 66 "dchop0.ch"
#line 67 "dchop0.ch"
                                LNewLine(1);
#line 67 "dchop0.ch"
                            
#line 67 "dchop0.ch"
#line 68 "dchop0.ch"
                            
#line 68 "dchop0.ch"
#line 68 "dchop0.ch"
                          } else 
#line 68 "dchop0.ch"
    if ( ((_inter = (PPTREE)paramTree,1) && 
#line 68 "dchop0.ch"
            (NumberTree(_inter) == cplus::IF_DIR) &&
#line 68 "dchop0.ch"
            ((my_exp=SonTree(_inter,1)),1) &&
#line 68 "dchop0.ch"
            ((stat1=SonTree(_inter,2)),1) &&
#line 68 "dchop0.ch"
            ((stat2=SonTree(_inter,3)),1) &&
#line 68 "dchop0.ch"
            1) ) {
#line 68 "dchop0.ch"
#line 69 "dchop0.ch"
                    {
#line 69 "dchop0.ch"
#line 70 "dchop0.ch"
                        if ( tabDirective ) 
#line 70 "dchop0.ch"
#line 71 "dchop0.ch"
                            Mark();
#line 71 "dchop0.ch"
#line 72 "dchop0.ch"
                        gotocol(0);
#line 72 "dchop0.ch"
#line 73 "dchop0.ch"
                        PrintString("#");
#line 73 "dchop0.ch"
#line 74 "dchop0.ch"
                        if ( tabDirective ) 
#line 74 "dchop0.ch"
#line 75 "dchop0.ch"
                            UnMark();
#line 75 "dchop0.ch"
#line 76 "dchop0.ch"
                        
#line 76 "dchop0.ch"
#line 76 "dchop0.ch"
                    }
                    
#line 76 "dchop0.ch"
#line 77 "dchop0.ch"
                    PrintString("elif ");
#line 77 "dchop0.ch"
#line 77 "dchop0.ch"
                    decomp(my_exp);
#line 77 "dchop0.ch"
                    
#line 77 "dchop0.ch"
#line 77 "dchop0.ch"
                    LNewLine(1);
#line 77 "dchop0.ch"
                    
#line 77 "dchop0.ch"
#line 78 "dchop0.ch"
                    Tab();
#line 78 "dchop0.ch"
                    
#line 78 "dchop0.ch"
#line 79 "dchop0.ch"
                    Mark();
#line 79 "dchop0.ch"
                    while ( !((!stat1)) ) {
#line 79 "dchop0.ch"
#line 80 "dchop0.ch"
                                                (son=(stat1?stat1.Nextl():(PPTREE)0));
#line 80 "dchop0.ch"
                                                
#line 80 "dchop0.ch"
#line 81 "dchop0.ch"
                                                (postComment=son);
#line 81 "dchop0.ch"
                                                
#line 81 "dchop0.ch"
#line 82 "dchop0.ch"
                                                decomp(son);
#line 82 "dchop0.ch"
                                                
#line 82 "dchop0.ch"
#line 83 "dchop0.ch"
                                                if ( !Sequence(son, son) ) {
#line 83 "dchop0.ch"
#line 84 "dchop0.ch"
                                                                                control_stat1(son);
#line 84 "dchop0.ch"
#line 85 "dchop0.ch"
                                                                                LNewLine(1);
#line 85 "dchop0.ch"
                                                                                
#line 85 "dchop0.ch"
#line 86 "dchop0.ch"
                                                                                
#line 86 "dchop0.ch"
#line 86 "dchop0.ch"
                                                                               }
#line 86 "dchop0.ch"
#line 87 "dchop0.ch"
                                                
#line 87 "dchop0.ch"
#line 87 "dchop0.ch"
                                            }
#line 87 "dchop0.ch"
                    UnMark();
#line 87 "dchop0.ch"
                    
#line 87 "dchop0.ch"
#line 89 "dchop0.ch"
                    follow_if_dir(stat2, reference);
#line 89 "dchop0.ch"
#line 90 "dchop0.ch"
                    
#line 90 "dchop0.ch"
#line 90 "dchop0.ch"
                 } else 
#line 90 "dchop0.ch"
    {
#line 90 "dchop0.ch"
#line 91 "dchop0.ch"
        {
#line 91 "dchop0.ch"
#line 92 "dchop0.ch"
            if ( tabDirective ) 
#line 92 "dchop0.ch"
#line 93 "dchop0.ch"
                Mark();
#line 93 "dchop0.ch"
#line 94 "dchop0.ch"
            gotocol(0);
#line 94 "dchop0.ch"
#line 95 "dchop0.ch"
            PrintString("#");
#line 95 "dchop0.ch"
#line 96 "dchop0.ch"
            if ( tabDirective ) 
#line 96 "dchop0.ch"
#line 97 "dchop0.ch"
                UnMark();
#line 97 "dchop0.ch"
#line 98 "dchop0.ch"
            
#line 98 "dchop0.ch"
#line 98 "dchop0.ch"
        }
        
#line 98 "dchop0.ch"
#line 99 "dchop0.ch"
        PrintString("else ");
#line 99 "dchop0.ch"
#line 99 "dchop0.ch"
        LNewLine(1);
#line 99 "dchop0.ch"
        
#line 99 "dchop0.ch"
#line 100 "dchop0.ch"
        if ( tabDirective ) {
#line 100 "dchop0.ch"
#line 101 "dchop0.ch"
                                Tab();
#line 101 "dchop0.ch"
                                
#line 101 "dchop0.ch"
#line 102 "dchop0.ch"
                                Mark();
#line 102 "dchop0.ch"
#line 103 "dchop0.ch"
                                
#line 103 "dchop0.ch"
#line 103 "dchop0.ch"
                             }
#line 103 "dchop0.ch"
#line 104 "dchop0.ch"
        while ( !((!paramTree)) ) {
#line 104 "dchop0.ch"
#line 105 "dchop0.ch"
                                        (son=(paramTree?paramTree.Nextl():(PPTREE)0));
#line 105 "dchop0.ch"
                                        
#line 105 "dchop0.ch"
#line 106 "dchop0.ch"
                                        (postComment=son);
#line 106 "dchop0.ch"
                                        
#line 106 "dchop0.ch"
#line 107 "dchop0.ch"
                                        decomp(son);
#line 107 "dchop0.ch"
                                        
#line 107 "dchop0.ch"
#line 108 "dchop0.ch"
                                        if ( !Sequence(son, son) ) {
#line 108 "dchop0.ch"
#line 109 "dchop0.ch"
                                                                        control_stat1(son);
#line 109 "dchop0.ch"
#line 110 "dchop0.ch"
                                                                        LNewLine(1);
#line 110 "dchop0.ch"
                                                                        
#line 110 "dchop0.ch"
#line 111 "dchop0.ch"
                                                                        
#line 111 "dchop0.ch"
#line 111 "dchop0.ch"
                                                                       }
#line 111 "dchop0.ch"
#line 112 "dchop0.ch"
                                        
#line 112 "dchop0.ch"
#line 112 "dchop0.ch"
                                    }
#line 112 "dchop0.ch"
#line 113 "dchop0.ch"
        if ( tabDirective ) {
#line 113 "dchop0.ch"
#line 114 "dchop0.ch"
                                UnMark();
#line 114 "dchop0.ch"
#line 115 "dchop0.ch"
                                
#line 115 "dchop0.ch"
#line 115 "dchop0.ch"
                             }
#line 115 "dchop0.ch"
#line 117 "dchop0.ch"
        {
#line 117 "dchop0.ch"
#line 117 "dchop0.ch"
            if ( tabDirective ) 
#line 117 "dchop0.ch"
#line 118 "dchop0.ch"
                Mark();
#line 118 "dchop0.ch"
#line 119 "dchop0.ch"
            gotocol(0);
#line 119 "dchop0.ch"
#line 120 "dchop0.ch"
            PrintString("#");
#line 120 "dchop0.ch"
#line 121 "dchop0.ch"
            if ( tabDirective ) 
#line 121 "dchop0.ch"
#line 122 "dchop0.ch"
                UnMark();
#line 122 "dchop0.ch"
#line 123 "dchop0.ch"
            
#line 123 "dchop0.ch"
#line 123 "dchop0.ch"
        }
        
#line 123 "dchop0.ch"
#line 124 "dchop0.ch"
        PrintString("endif");
#line 124 "dchop0.ch"
#line 125 "dchop0.ch"
        if ( !LastInTopList(reference) ) 
#line 125 "dchop0.ch"
#line 126 "dchop0.ch"
            LNewLine(1);
#line 126 "dchop0.ch"
        
#line 126 "dchop0.ch"
#line 127 "dchop0.ch"
        
#line 127 "dchop0.ch"
#line 127 "dchop0.ch"
    }
    
#line 127 "dchop0.ch"
#line 128 "dchop0.ch"
    (postComment=oldPostComment);
#line 128 "dchop0.ch"
    
#line 128 "dchop0.ch"
#line 129 "dchop0.ch"
    
#line 129 "dchop0.ch"
#line 129 "dchop0.ch"
}
#line 129 "dchop0.ch"

#line 131 "dchop0.ch"

#line 131 "dchop0.ch"
int DecompCplus::Sequence ( PTREE tree1, PTREE tree2 )
#line 131 "dchop0.ch"
{
#line 131 "dchop0.ch"
    register PPTREE _inter ;
#line 131 "dchop0.ch"

#line 131 "dchop0.ch"
#line 131 "dchop0.ch"
    int _nextVal ;
    
#line 131 "dchop0.ch"
#line 133 "dchop0.ch"
    ((_inter = (PPTREE)tree1,1) && 
#line 133 "dchop0.ch"
        (NumberTree(_inter) == cplus::ATTRIBUTS) &&
#line 133 "dchop0.ch"
        ((tree1=SonTree(_inter,1)),1) &&
#line 133 "dchop0.ch"
        1);
#line 133 "dchop0.ch"
    ;
#line 133 "dchop0.ch"
#line 134 "dchop0.ch"
    switch ( NumberTree(tree1) ) {
#line 134 "dchop0.ch"
#line 134 "dchop0.ch"
        case cplus::MACRO : 
#line 134 "dchop0.ch"
#line 134 "dchop0.ch"
        _Case3 : 
#line 134 "dchop0.ch"
#line 134 "dchop0.ch"
            ;
#line 134 "dchop0.ch"
#line 134 "dchop0.ch"
            goto _Case4 ;
            
#line 134 "dchop0.ch"
#line 137 "dchop0.ch"
        case cplus::EXCEPTION : 
#line 137 "dchop0.ch"
#line 137 "dchop0.ch"
        _Case4 : 
#line 137 "dchop0.ch"
#line 137 "dchop0.ch"
            ;
#line 137 "dchop0.ch"
#line 137 "dchop0.ch"
            return 1 ;
            
#line 137 "dchop0.ch"
#line 138 "dchop0.ch"
            break ;
            
#line 138 "dchop0.ch"
#line 139 "dchop0.ch"
        default : 
#line 139 "dchop0.ch"
#line 139 "dchop0.ch"
        _Case5 : 
#line 139 "dchop0.ch"
#line 139 "dchop0.ch"
            ;
#line 139 "dchop0.ch"
#line 139 "dchop0.ch"
            return 0 ;
            
#line 139 "dchop0.ch"
    }
#line 139 "dchop0.ch"
    
#line 139 "dchop0.ch"
#line 141 "dchop0.ch"
    
#line 141 "dchop0.ch"
#line 141 "dchop0.ch"
}
#line 141 "dchop0.ch"

#line 143 "dchop0.ch"

#line 143 "dchop0.ch"
void DecompCplus::control_stat1 ( PTREE paramTree )
#line 143 "dchop0.ch"
{
#line 143 "dchop0.ch"
    register PPTREE _inter ;
#line 143 "dchop0.ch"

#line 143 "dchop0.ch"
#line 143 "dchop0.ch"
    int _nextVal ;
    
#line 143 "dchop0.ch"
#line 145 "dchop0.ch"
    
    PTREE   exp1 ;
#line 145 "dchop0.ch"
    
#line 145 "dchop0.ch"
#line 147 "dchop0.ch"
    switch ( NumberTree(paramTree) ) {
#line 147 "dchop0.ch"
#line 147 "dchop0.ch"
        case cplus::IF : 
#line 147 "dchop0.ch"
#line 147 "dchop0.ch"
        _Case60 : 
#line 147 "dchop0.ch"
#line 147 "dchop0.ch"
            ;
#line 147 "dchop0.ch"
#line 147 "dchop0.ch"
            goto _Case61 ;
            
#line 147 "dchop0.ch"
#line 147 "dchop0.ch"
        case cplus::WHILE : 
#line 147 "dchop0.ch"
#line 147 "dchop0.ch"
        _Case61 : 
#line 147 "dchop0.ch"
#line 147 "dchop0.ch"
            ;
#line 147 "dchop0.ch"
#line 147 "dchop0.ch"
            goto _Case62 ;
            
#line 147 "dchop0.ch"
#line 147 "dchop0.ch"
        case cplus::EXCEPTION_ANSI : 
#line 147 "dchop0.ch"
#line 147 "dchop0.ch"
        _Case62 : 
#line 147 "dchop0.ch"
#line 147 "dchop0.ch"
            ;
#line 147 "dchop0.ch"
#line 147 "dchop0.ch"
            goto _Case63 ;
            
#line 147 "dchop0.ch"
#line 147 "dchop0.ch"
        case cplus::CATCH_ANSI : 
#line 147 "dchop0.ch"
#line 147 "dchop0.ch"
        _Case63 : 
#line 147 "dchop0.ch"
#line 147 "dchop0.ch"
            ;
#line 147 "dchop0.ch"
#line 147 "dchop0.ch"
            goto _Case64 ;
            
#line 147 "dchop0.ch"
#line 147 "dchop0.ch"
        case cplus::FOR : 
#line 147 "dchop0.ch"
#line 147 "dchop0.ch"
        _Case64 : 
#line 147 "dchop0.ch"
#line 147 "dchop0.ch"
            ;
#line 147 "dchop0.ch"
#line 147 "dchop0.ch"
            goto _Case65 ;
            
#line 147 "dchop0.ch"
#line 147 "dchop0.ch"
        case cplus::DO : 
#line 147 "dchop0.ch"
#line 147 "dchop0.ch"
        _Case65 : 
#line 147 "dchop0.ch"
#line 147 "dchop0.ch"
            ;
#line 147 "dchop0.ch"
#line 147 "dchop0.ch"
            goto _Case66 ;
            
#line 147 "dchop0.ch"
#line 147 "dchop0.ch"
        case cplus::SWITCH : 
#line 147 "dchop0.ch"
#line 147 "dchop0.ch"
        _Case66 : 
#line 147 "dchop0.ch"
#line 147 "dchop0.ch"
            ;
#line 147 "dchop0.ch"
#line 147 "dchop0.ch"
            goto _Case67 ;
            
#line 147 "dchop0.ch"
#line 156 "dchop0.ch"
        case cplus::LABEL : 
#line 156 "dchop0.ch"
#line 156 "dchop0.ch"
        _Case67 : 
#line 156 "dchop0.ch"
#line 156 "dchop0.ch"
            ;
#line 156 "dchop0.ch"
#line 156 "dchop0.ch"
            comm(paramTree, POST);
#line 156 "dchop0.ch"
#line 157 "dchop0.ch"
            return ;
            
#line 157 "dchop0.ch"
#line 157 "dchop0.ch"
            goto _Case68 ;
            
#line 157 "dchop0.ch"
#line 158 "dchop0.ch"
        case cplus::BREAK : 
#line 158 "dchop0.ch"
#line 158 "dchop0.ch"
        _Case68 : 
#line 158 "dchop0.ch"
#line 158 "dchop0.ch"
            ;
#line 158 "dchop0.ch"
#line 158 "dchop0.ch"
            return ;
            
#line 158 "dchop0.ch"
#line 158 "dchop0.ch"
            goto _Case69 ;
            
#line 158 "dchop0.ch"
#line 159 "dchop0.ch"
        case cplus::CONTINUE : 
#line 159 "dchop0.ch"
#line 159 "dchop0.ch"
        _Case69 : 
#line 159 "dchop0.ch"
#line 159 "dchop0.ch"
            ;
#line 159 "dchop0.ch"
#line 159 "dchop0.ch"
            return ;
            
#line 159 "dchop0.ch"
#line 159 "dchop0.ch"
            goto _Case70 ;
            
#line 159 "dchop0.ch"
#line 159 "dchop0.ch"
        case cplus::FUNC : 
#line 159 "dchop0.ch"
#line 159 "dchop0.ch"
        _Case70 : 
#line 159 "dchop0.ch"
#line 159 "dchop0.ch"
            ;
#line 159 "dchop0.ch"
#line 159 "dchop0.ch"
            goto _Case71 ;
            
#line 159 "dchop0.ch"
#line 159 "dchop0.ch"
        case cplus::COMPOUND : 
#line 159 "dchop0.ch"
#line 159 "dchop0.ch"
        _Case71 : 
#line 159 "dchop0.ch"
#line 159 "dchop0.ch"
            ;
#line 159 "dchop0.ch"
#line 159 "dchop0.ch"
            goto _Case72 ;
            
#line 159 "dchop0.ch"
#line 159 "dchop0.ch"
        case cplus::CASE : 
#line 159 "dchop0.ch"
#line 159 "dchop0.ch"
        _Case72 : 
#line 159 "dchop0.ch"
#line 159 "dchop0.ch"
            ;
#line 159 "dchop0.ch"
#line 159 "dchop0.ch"
            goto _Case73 ;
            
#line 159 "dchop0.ch"
#line 164 "dchop0.ch"
        case cplus::DEFAULT : 
#line 164 "dchop0.ch"
#line 164 "dchop0.ch"
        _Case73 : 
#line 164 "dchop0.ch"
#line 164 "dchop0.ch"
            ;
#line 164 "dchop0.ch"
#line 164 "dchop0.ch"
            comm(paramTree, POST);
#line 164 "dchop0.ch"
#line 165 "dchop0.ch"
            LNewLine(1);
#line 165 "dchop0.ch"
            
#line 165 "dchop0.ch"
#line 166 "dchop0.ch"
            return ;
            
#line 166 "dchop0.ch"
#line 166 "dchop0.ch"
            goto _Case74 ;
            
#line 166 "dchop0.ch"
#line 166 "dchop0.ch"
        case cplus::NONE : 
#line 166 "dchop0.ch"
#line 166 "dchop0.ch"
        _Case74 : 
#line 166 "dchop0.ch"
#line 166 "dchop0.ch"
            ;
#line 166 "dchop0.ch"
#line 166 "dchop0.ch"
            goto _Case75 ;
            
#line 166 "dchop0.ch"
#line 168 "dchop0.ch"
        case cplus::GOTO : 
#line 168 "dchop0.ch"
#line 168 "dchop0.ch"
        _Case75 : 
#line 168 "dchop0.ch"
#line 168 "dchop0.ch"
            ;
#line 168 "dchop0.ch"
#line 168 "dchop0.ch"
            return ;
            
#line 168 "dchop0.ch"
#line 168 "dchop0.ch"
            goto _Case76 ;
            
#line 168 "dchop0.ch"
#line 173 "dchop0.ch"
        case cplus::STAT_VOID : 
#line 173 "dchop0.ch"
#line 173 "dchop0.ch"
        _Case76 : 
#line 173 "dchop0.ch"
#line 173 "dchop0.ch"
            ;
#line 173 "dchop0.ch"
#line 173 "dchop0.ch"
            return ;
            
#line 173 "dchop0.ch"
#line 173 "dchop0.ch"
            goto _Case77 ;
            
#line 173 "dchop0.ch"
#line 174 "dchop0.ch"
        case cplus::RETURN : 
#line 174 "dchop0.ch"
#line 174 "dchop0.ch"
        _Case77 : 
#line 174 "dchop0.ch"
#line 174 "dchop0.ch"
            ;
#line 174 "dchop0.ch"
#line 174 "dchop0.ch"
            return ;
            
#line 174 "dchop0.ch"
#line 174 "dchop0.ch"
            goto _Case78 ;
            
#line 174 "dchop0.ch"
#line 175 "dchop0.ch"
        case cplus::THROW_ANSI : 
#line 175 "dchop0.ch"
#line 175 "dchop0.ch"
        _Case78 : 
#line 175 "dchop0.ch"
#line 175 "dchop0.ch"
            ;
#line 175 "dchop0.ch"
#line 175 "dchop0.ch"
            return ;
            
#line 175 "dchop0.ch"
#line 175 "dchop0.ch"
            goto _Case79 ;
            
#line 175 "dchop0.ch"
#line 176 "dchop0.ch"
        case cplus::DECLARATION : 
#line 176 "dchop0.ch"
#line 176 "dchop0.ch"
        _Case79 : 
#line 176 "dchop0.ch"
#line 176 "dchop0.ch"
            ;
#line 176 "dchop0.ch"
#line 176 "dchop0.ch"
            return ;
            
#line 176 "dchop0.ch"
#line 176 "dchop0.ch"
            goto _Case80 ;
            
#line 176 "dchop0.ch"
#line 177 "dchop0.ch"
        case cplus::EXTERNAL : 
#line 177 "dchop0.ch"
#line 177 "dchop0.ch"
        _Case80 : 
#line 177 "dchop0.ch"
#line 177 "dchop0.ch"
            ;
#line 177 "dchop0.ch"
#line 177 "dchop0.ch"
            return ;
            
#line 177 "dchop0.ch"
#line 177 "dchop0.ch"
            goto _Case81 ;
            
#line 177 "dchop0.ch"
#line 178 "dchop0.ch"
        case cplus::NAMESPACE : 
#line 178 "dchop0.ch"
#line 178 "dchop0.ch"
        _Case81 : 
#line 178 "dchop0.ch"
#line 178 "dchop0.ch"
            ;
#line 178 "dchop0.ch"
#line 178 "dchop0.ch"
            return ;
            
#line 178 "dchop0.ch"
#line 178 "dchop0.ch"
            goto _Case82 ;
            
#line 178 "dchop0.ch"
#line 179 "dchop0.ch"
        case cplus::INLINE_NAMESPACE : 
#line 179 "dchop0.ch"
#line 179 "dchop0.ch"
        _Case82 : 
#line 179 "dchop0.ch"
#line 179 "dchop0.ch"
            ;
#line 179 "dchop0.ch"
#line 179 "dchop0.ch"
            return ;
            
#line 179 "dchop0.ch"
#line 179 "dchop0.ch"
            goto _Case83 ;
            
#line 179 "dchop0.ch"
#line 180 "dchop0.ch"
        case cplus::NAMESPACE_ALIAS : 
#line 180 "dchop0.ch"
#line 180 "dchop0.ch"
        _Case83 : 
#line 180 "dchop0.ch"
#line 180 "dchop0.ch"
            ;
#line 180 "dchop0.ch"
#line 180 "dchop0.ch"
            return ;
            
#line 180 "dchop0.ch"
#line 180 "dchop0.ch"
            goto _Case84 ;
            
#line 180 "dchop0.ch"
#line 181 "dchop0.ch"
        case cplus::USING : 
#line 181 "dchop0.ch"
#line 181 "dchop0.ch"
        _Case84 : 
#line 181 "dchop0.ch"
#line 181 "dchop0.ch"
            ;
#line 181 "dchop0.ch"
#line 181 "dchop0.ch"
            return ;
            
#line 181 "dchop0.ch"
#line 181 "dchop0.ch"
            goto _Case85 ;
            
#line 181 "dchop0.ch"
#line 182 "dchop0.ch"
        case cplus::USING_NAMESPACE : 
#line 182 "dchop0.ch"
#line 182 "dchop0.ch"
        _Case85 : 
#line 182 "dchop0.ch"
#line 182 "dchop0.ch"
            ;
#line 182 "dchop0.ch"
#line 182 "dchop0.ch"
            return ;
            
#line 182 "dchop0.ch"
#line 182 "dchop0.ch"
            goto _Case86 ;
            
#line 182 "dchop0.ch"
#line 183 "dchop0.ch"
        case cplus::USING_TYPE : 
#line 183 "dchop0.ch"
#line 183 "dchop0.ch"
        _Case86 : 
#line 183 "dchop0.ch"
#line 183 "dchop0.ch"
            ;
#line 183 "dchop0.ch"
#line 183 "dchop0.ch"
            return ;
            
#line 183 "dchop0.ch"
#line 183 "dchop0.ch"
            goto _Case87 ;
            
#line 183 "dchop0.ch"
#line 184 "dchop0.ch"
        case cplus::INCLUDE_DIR : 
#line 184 "dchop0.ch"
#line 184 "dchop0.ch"
        _Case87 : 
#line 184 "dchop0.ch"
#line 184 "dchop0.ch"
            ;
#line 184 "dchop0.ch"
#line 184 "dchop0.ch"
            return ;
            
#line 184 "dchop0.ch"
#line 184 "dchop0.ch"
            goto _Case88 ;
            
#line 184 "dchop0.ch"
#line 185 "dchop0.ch"
        case cplus::ERROR : 
#line 185 "dchop0.ch"
#line 185 "dchop0.ch"
        _Case88 : 
#line 185 "dchop0.ch"
#line 185 "dchop0.ch"
            ;
#line 185 "dchop0.ch"
#line 185 "dchop0.ch"
            return ;
            
#line 185 "dchop0.ch"
#line 185 "dchop0.ch"
            goto _Case89 ;
            
#line 185 "dchop0.ch"
#line 186 "dchop0.ch"
        case cplus::PRAGMA : 
#line 186 "dchop0.ch"
#line 186 "dchop0.ch"
        _Case89 : 
#line 186 "dchop0.ch"
#line 186 "dchop0.ch"
            ;
#line 186 "dchop0.ch"
#line 186 "dchop0.ch"
            return ;
            
#line 186 "dchop0.ch"
#line 186 "dchop0.ch"
            goto _Case90 ;
            
#line 186 "dchop0.ch"
#line 187 "dchop0.ch"
        case cplus::UNDEF : 
#line 187 "dchop0.ch"
#line 187 "dchop0.ch"
        _Case90 : 
#line 187 "dchop0.ch"
#line 187 "dchop0.ch"
            ;
#line 187 "dchop0.ch"
#line 187 "dchop0.ch"
            return ;
            
#line 187 "dchop0.ch"
#line 187 "dchop0.ch"
            goto _Case91 ;
            
#line 187 "dchop0.ch"
#line 188 "dchop0.ch"
        case cplus::IF_DIR : 
#line 188 "dchop0.ch"
#line 188 "dchop0.ch"
        _Case91 : 
#line 188 "dchop0.ch"
#line 188 "dchop0.ch"
            ;
#line 188 "dchop0.ch"
#line 188 "dchop0.ch"
            return ;
            
#line 188 "dchop0.ch"
#line 188 "dchop0.ch"
            goto _Case92 ;
            
#line 188 "dchop0.ch"
#line 189 "dchop0.ch"
        case cplus::IFDEF_DIR : 
#line 189 "dchop0.ch"
#line 189 "dchop0.ch"
        _Case92 : 
#line 189 "dchop0.ch"
#line 189 "dchop0.ch"
            ;
#line 189 "dchop0.ch"
#line 189 "dchop0.ch"
            return ;
            
#line 189 "dchop0.ch"
#line 189 "dchop0.ch"
            goto _Case93 ;
            
#line 189 "dchop0.ch"
#line 190 "dchop0.ch"
        case cplus::IFNDEF_DIR : 
#line 190 "dchop0.ch"
#line 190 "dchop0.ch"
        _Case93 : 
#line 190 "dchop0.ch"
#line 190 "dchop0.ch"
            ;
#line 190 "dchop0.ch"
#line 190 "dchop0.ch"
            return ;
            
#line 190 "dchop0.ch"
#line 190 "dchop0.ch"
            goto _Case94 ;
            
#line 190 "dchop0.ch"
#line 191 "dchop0.ch"
        case cplus::NOT_MANAGED : 
#line 191 "dchop0.ch"
#line 191 "dchop0.ch"
        _Case94 : 
#line 191 "dchop0.ch"
#line 191 "dchop0.ch"
            ;
#line 191 "dchop0.ch"
#line 191 "dchop0.ch"
            return ;
            
#line 191 "dchop0.ch"
#line 191 "dchop0.ch"
            goto _Case95 ;
            
#line 191 "dchop0.ch"
#line 192 "dchop0.ch"
        case cplus::NO_PRETTY : 
#line 192 "dchop0.ch"
#line 192 "dchop0.ch"
        _Case95 : 
#line 192 "dchop0.ch"
#line 192 "dchop0.ch"
            ;
#line 192 "dchop0.ch"
#line 192 "dchop0.ch"
            return ;
            
#line 192 "dchop0.ch"
#line 192 "dchop0.ch"
            goto _Case96 ;
            
#line 192 "dchop0.ch"
#line 193 "dchop0.ch"
        case cplus::DEFINE_DIR : 
#line 193 "dchop0.ch"
#line 193 "dchop0.ch"
        _Case96 : 
#line 193 "dchop0.ch"
#line 193 "dchop0.ch"
            ;
#line 193 "dchop0.ch"
#line 193 "dchop0.ch"
            return ;
            
#line 193 "dchop0.ch"
#line 193 "dchop0.ch"
            goto _Case97 ;
            
#line 193 "dchop0.ch"
#line 194 "dchop0.ch"
        case cplus::LINE_DIR : 
#line 194 "dchop0.ch"
#line 194 "dchop0.ch"
        _Case97 : 
#line 194 "dchop0.ch"
#line 194 "dchop0.ch"
            ;
#line 194 "dchop0.ch"
#line 194 "dchop0.ch"
            return ;
            
#line 194 "dchop0.ch"
#line 194 "dchop0.ch"
            goto _Case98 ;
            
#line 194 "dchop0.ch"
#line 195 "dchop0.ch"
        case cplus::LINE_REFERENCE_DIR : 
#line 195 "dchop0.ch"
#line 195 "dchop0.ch"
        _Case98 : 
#line 195 "dchop0.ch"
#line 195 "dchop0.ch"
            ;
#line 195 "dchop0.ch"
#line 195 "dchop0.ch"
            return ;
            
#line 195 "dchop0.ch"
#line 195 "dchop0.ch"
            goto _Case99 ;
            
#line 195 "dchop0.ch"
#line 196 "dchop0.ch"
        case cplus::TYPEDEF : 
#line 196 "dchop0.ch"
#line 196 "dchop0.ch"
        _Case99 : 
#line 196 "dchop0.ch"
#line 196 "dchop0.ch"
            ;
#line 196 "dchop0.ch"
#line 196 "dchop0.ch"
            return ;
            
#line 196 "dchop0.ch"
#line 196 "dchop0.ch"
            goto _Case100 ;
            
#line 196 "dchop0.ch"
#line 197 "dchop0.ch"
        case cplus::AFF : 
#line 197 "dchop0.ch"
#line 197 "dchop0.ch"
        _Case100 : 
#line 197 "dchop0.ch"
#line 197 "dchop0.ch"
            ;
#line 197 "dchop0.ch"
#line 197 "dchop0.ch"
            goto terminal ;
            
#line 197 "dchop0.ch"
#line 197 "dchop0.ch"
            goto _Case101 ;
            
#line 197 "dchop0.ch"
#line 198 "dchop0.ch"
        case cplus::MUL_AFF : 
#line 198 "dchop0.ch"
#line 198 "dchop0.ch"
        _Case101 : 
#line 198 "dchop0.ch"
#line 198 "dchop0.ch"
            ;
#line 198 "dchop0.ch"
#line 198 "dchop0.ch"
            goto terminal ;
            
#line 198 "dchop0.ch"
#line 198 "dchop0.ch"
            goto _Case102 ;
            
#line 198 "dchop0.ch"
#line 199 "dchop0.ch"
        case cplus::DIV_AFF : 
#line 199 "dchop0.ch"
#line 199 "dchop0.ch"
        _Case102 : 
#line 199 "dchop0.ch"
#line 199 "dchop0.ch"
            ;
#line 199 "dchop0.ch"
#line 199 "dchop0.ch"
            goto terminal ;
            
#line 199 "dchop0.ch"
#line 199 "dchop0.ch"
            goto _Case103 ;
            
#line 199 "dchop0.ch"
#line 200 "dchop0.ch"
        case cplus::REM_AFF : 
#line 200 "dchop0.ch"
#line 200 "dchop0.ch"
        _Case103 : 
#line 200 "dchop0.ch"
#line 200 "dchop0.ch"
            ;
#line 200 "dchop0.ch"
#line 200 "dchop0.ch"
            goto terminal ;
            
#line 200 "dchop0.ch"
#line 200 "dchop0.ch"
            goto _Case104 ;
            
#line 200 "dchop0.ch"
#line 201 "dchop0.ch"
        case cplus::PLU_AFF : 
#line 201 "dchop0.ch"
#line 201 "dchop0.ch"
        _Case104 : 
#line 201 "dchop0.ch"
#line 201 "dchop0.ch"
            ;
#line 201 "dchop0.ch"
#line 201 "dchop0.ch"
            goto terminal ;
            
#line 201 "dchop0.ch"
#line 201 "dchop0.ch"
            goto _Case105 ;
            
#line 201 "dchop0.ch"
#line 202 "dchop0.ch"
        case cplus::MIN_AFF : 
#line 202 "dchop0.ch"
#line 202 "dchop0.ch"
        _Case105 : 
#line 202 "dchop0.ch"
#line 202 "dchop0.ch"
            ;
#line 202 "dchop0.ch"
#line 202 "dchop0.ch"
            goto terminal ;
            
#line 202 "dchop0.ch"
#line 202 "dchop0.ch"
            goto _Case106 ;
            
#line 202 "dchop0.ch"
#line 203 "dchop0.ch"
        case cplus::LSH_AFF : 
#line 203 "dchop0.ch"
#line 203 "dchop0.ch"
        _Case106 : 
#line 203 "dchop0.ch"
#line 203 "dchop0.ch"
            ;
#line 203 "dchop0.ch"
#line 203 "dchop0.ch"
            goto terminal ;
            
#line 203 "dchop0.ch"
#line 203 "dchop0.ch"
            goto _Case107 ;
            
#line 203 "dchop0.ch"
#line 204 "dchop0.ch"
        case cplus::RSH_AFF : 
#line 204 "dchop0.ch"
#line 204 "dchop0.ch"
        _Case107 : 
#line 204 "dchop0.ch"
#line 204 "dchop0.ch"
            ;
#line 204 "dchop0.ch"
#line 204 "dchop0.ch"
            goto terminal ;
            
#line 204 "dchop0.ch"
#line 204 "dchop0.ch"
            goto _Case108 ;
            
#line 204 "dchop0.ch"
#line 205 "dchop0.ch"
        case cplus::AND_AFF : 
#line 205 "dchop0.ch"
#line 205 "dchop0.ch"
        _Case108 : 
#line 205 "dchop0.ch"
#line 205 "dchop0.ch"
            ;
#line 205 "dchop0.ch"
#line 205 "dchop0.ch"
            goto terminal ;
            
#line 205 "dchop0.ch"
#line 205 "dchop0.ch"
            goto _Case109 ;
            
#line 205 "dchop0.ch"
#line 206 "dchop0.ch"
        case cplus::OR_AFF : 
#line 206 "dchop0.ch"
#line 206 "dchop0.ch"
        _Case109 : 
#line 206 "dchop0.ch"
#line 206 "dchop0.ch"
            ;
#line 206 "dchop0.ch"
#line 206 "dchop0.ch"
            goto terminal ;
            
#line 206 "dchop0.ch"
#line 206 "dchop0.ch"
            goto _Case110 ;
            
#line 206 "dchop0.ch"
#line 207 "dchop0.ch"
        case cplus::XOR_AFF : 
#line 207 "dchop0.ch"
#line 207 "dchop0.ch"
        _Case110 : 
#line 207 "dchop0.ch"
#line 207 "dchop0.ch"
            ;
#line 207 "dchop0.ch"
#line 207 "dchop0.ch"
            goto terminal ;
            
#line 207 "dchop0.ch"
#line 207 "dchop0.ch"
            goto _Case111 ;
            
#line 207 "dchop0.ch"
#line 208 "dchop0.ch"
        case cplus::COND_AFF : 
#line 208 "dchop0.ch"
#line 208 "dchop0.ch"
        _Case111 : 
#line 208 "dchop0.ch"
#line 208 "dchop0.ch"
            ;
#line 208 "dchop0.ch"
#line 208 "dchop0.ch"
            goto terminal ;
            
#line 208 "dchop0.ch"
#line 208 "dchop0.ch"
            goto _Case112 ;
            
#line 208 "dchop0.ch"
#line 209 "dchop0.ch"
        case cplus::TEMPLATE_DECL : 
#line 209 "dchop0.ch"
#line 209 "dchop0.ch"
        _Case112 : 
#line 209 "dchop0.ch"
#line 209 "dchop0.ch"
            ;
#line 209 "dchop0.ch"
#line 209 "dchop0.ch"
            goto terminal ;
            
#line 209 "dchop0.ch"
#line 209 "dchop0.ch"
            goto _Case113 ;
            
#line 209 "dchop0.ch"
#line 211 "dchop0.ch"
        case cplus::ATTRIBUTS : 
#line 211 "dchop0.ch"
#line 211 "dchop0.ch"
        _Case113 : 
#line 211 "dchop0.ch"
#line 211 "dchop0.ch"
            ;
#line 211 "dchop0.ch"
#line 211 "dchop0.ch"
            control_stat1(sontree(paramTree, 1));
#line 211 "dchop0.ch"
#line 212 "dchop0.ch"
            return ;
            
#line 212 "dchop0.ch"
    }
#line 212 "dchop0.ch"
    
#line 212 "dchop0.ch"
#line 214 "dchop0.ch"
    SepBefore();
#line 214 "dchop0.ch"
    
#line 214 "dchop0.ch"
#line 214 "dchop0.ch"
    PrintString(";");
#line 214 "dchop0.ch"
#line 215 "dchop0.ch"
terminal : 
#line 215 "dchop0.ch"
#line 216 "dchop0.ch"
    comm(paramTree, POST);
#line 216 "dchop0.ch"
#line 217 "dchop0.ch"
    
#line 217 "dchop0.ch"
#line 217 "dchop0.ch"
}
#line 217 "dchop0.ch"

#line 219 "dchop0.ch"

#line 219 "dchop0.ch"
int DecompCplus::commAtBeginning ( PTREE tree )
#line 219 "dchop0.ch"
{
#line 219 "dchop0.ch"
    register PPTREE _inter ;
#line 219 "dchop0.ch"

#line 219 "dchop0.ch"
#line 219 "dchop0.ch"
    int _nextVal ;
    
#line 219 "dchop0.ch"
#line 222 "dchop0.ch"
    
    PTREE   father ;
#line 222 "dchop0.ch"
    
#line 222 "dchop0.ch"
#line 224 "dchop0.ch"
    if ( ( _inter = 
#line 224 "dchop0.ch"
            FatherTree(tree),((_inter = (PPTREE)_inter,1) && 
#line 224 "dchop0.ch"
                                (NumberTree(_inter) == cplus::ATTRIBUTS) &&
#line 224 "dchop0.ch"
                                1)) ) 
#line 224 "dchop0.ch"
#line 225 "dchop0.ch"
        (father=NFatherTree(tree,2));
#line 225 "dchop0.ch"
    
#line 225 "dchop0.ch"
    else 
#line 225 "dchop0.ch"
#line 227 "dchop0.ch"
        (father=FatherTree(tree));
#line 227 "dchop0.ch"
        
#line 227 "dchop0.ch"
    
#line 227 "dchop0.ch"
#line 228 "dchop0.ch"
    if ( (!father) ) 
#line 228 "dchop0.ch"
#line 229 "dchop0.ch"
        return 1 ;
    
#line 229 "dchop0.ch"
#line 230 "dchop0.ch"
    if ( ((_inter = (PPTREE)father,1) && 
#line 230 "dchop0.ch"
            (NumberTree(_inter) == LIST) &&
#line 230 "dchop0.ch"
            1) ) {
#line 230 "dchop0.ch"
#line 231 "dchop0.ch"
                    (father=FatherTree(father));
#line 231 "dchop0.ch"
                    
#line 231 "dchop0.ch"
#line 232 "dchop0.ch"
                    if ( ((_inter = (PPTREE)father,1) && 
#line 232 "dchop0.ch"
                            (NumberTree(_inter) == cplus::LANGUAGE) &&
#line 232 "dchop0.ch"
                            1) ) {
#line 232 "dchop0.ch"
#line 233 "dchop0.ch"
                                    return 1 ;
                                    
#line 233 "dchop0.ch"
#line 234 "dchop0.ch"
                                    
#line 234 "dchop0.ch"
#line 234 "dchop0.ch"
                                 }
#line 234 "dchop0.ch"
#line 235 "dchop0.ch"
                    
#line 235 "dchop0.ch"
#line 235 "dchop0.ch"
                 }
#line 235 "dchop0.ch"
#line 236 "dchop0.ch"
    return 0 ;
    
#line 236 "dchop0.ch"
#line 237 "dchop0.ch"
    
#line 237 "dchop0.ch"
#line 237 "dchop0.ch"
}
#line 237 "dchop0.ch"

#line 239 "dchop0.ch"

#line 239 "dchop0.ch"
int DecompCplus::comm ( PTREE paramTree, int type )
#line 239 "dchop0.ch"
{
#line 239 "dchop0.ch"
    register PPTREE _inter ;
#line 239 "dchop0.ch"

#line 239 "dchop0.ch"
#line 239 "dchop0.ch"
    int _nextVal ;
    
#line 239 "dchop0.ch"
#line 241 "dchop0.ch"
    
    char    *comment ;
    
#line 241 "dchop0.ch"
#line 242 "dchop0.ch"
    PTREE   father ;
#line 242 "dchop0.ch"
    
#line 242 "dchop0.ch"
#line 243 "dchop0.ch"
    const char  *intStartComment, *intMiddleComment, *intEndComment, *intPlusComment ;
    
#line 243 "dchop0.ch"
#line 245 "dchop0.ch"
    intStartComment =  startComment ? startComment : "/*";
#line 245 "dchop0.ch"
#line 246 "dchop0.ch"
    intMiddleComment =  middleComment ? middleComment : "  ";
#line 246 "dchop0.ch"
#line 247 "dchop0.ch"
    intEndComment =  endComment ? endComment : "*/";
#line 247 "dchop0.ch"
#line 248 "dchop0.ch"
    intPlusComment =  plusComment ? plusComment : "/";
#line 248 "dchop0.ch"
#line 249 "dchop0.ch"
    if ( (!paramTree) || inhibateComment ) 
#line 249 "dchop0.ch"
#line 250 "dchop0.ch"
        return 0 ;
    
#line 250 "dchop0.ch"
#line 251 "dchop0.ch"
    if ( type == PRE && (comment = IsComm(paramTree, PRE)) ) {
#line 251 "dchop0.ch"
#line 252 "dchop0.ch"
                                                                        PTREE   inter = (PTREE)0 ;
#line 252 "dchop0.ch"
                                                                        
#line 252 "dchop0.ch"
#line 253 "dchop0.ch"
                                                                        int beginning = Beginning();
                                                                        
#line 253 "dchop0.ch"
#line 252 "dchop0.ch"
                                                                        (inter=(PTREE)0);
#line 252 "dchop0.ch"
                                                                        
#line 252 "dchop0.ch"
#line 254 "dchop0.ch"
                                                                        if ( !commAtBeginning(paramTree) ) {
#line 254 "dchop0.ch"
#line 260 "dchop0.ch"
                                                                                                                if ( beginning ) {
#line 260 "dchop0.ch"
#line 261 "dchop0.ch"
                                                                                                                                    if ( *comment == '/' && *(comment + 1) == ' ' && ( _inter = 
#line 261 "dchop0.ch"
                                                                                                                                                                                             FatherTree(paramTree),!(((_inter = (PPTREE)_inter,1) && 
#line 261 "dchop0.ch"
                                                                                                                                                                                                                      (NumberTree(_inter) == cplus::IF) &&
#line 261 "dchop0.ch"
                                                                                                                                                                                                                      1))) ) 
#line 261 "dchop0.ch"
#line 262 "dchop0.ch"
                                                                                                                                        LNewLine(2);
#line 262 "dchop0.ch"
                                                                                                                                    else 
#line 263 "dchop0.ch"
                                                                                                                                    if ( *comment == ' ' && ( _inter = 
#line 263 "dchop0.ch"
                                                                                                                                                                FatherTree(paramTree),!(((_inter = (PPTREE)_inter,1) && 
#line 263 "dchop0.ch"
                                                                                                                                                                                          (NumberTree(_inter) == cplus::IF) &&
#line 263 "dchop0.ch"
                                                                                                                                                                                          1))) ) 
#line 263 "dchop0.ch"
#line 264 "dchop0.ch"
                                                                                                                                        LNewLine(2);
#line 264 "dchop0.ch"
                                                                                                                                    else 
#line 264 "dchop0.ch"
#line 266 "dchop0.ch"
                                                                                                                                        LNewLine(1);
#line 266 "dchop0.ch"
                                                                                                                                        
#line 266 "dchop0.ch"
                                                                                                                                    
#line 266 "dchop0.ch"
#line 267 "dchop0.ch"
                                                                                                                                    
#line 267 "dchop0.ch"
#line 267 "dchop0.ch"
                                                                                                                                  } else 
#line 267 "dchop0.ch"
#line 268 "dchop0.ch"
                                                                                                                    Space(1);
#line 268 "dchop0.ch"
                                                                                                                    
#line 268 "dchop0.ch"
                                                                                                                
#line 268 "dchop0.ch"
#line 269 "dchop0.ch"
                                                                                                                
#line 269 "dchop0.ch"
#line 269 "dchop0.ch"
                                                                                                              }
#line 269 "dchop0.ch"
#line 270 "dchop0.ch"
                                                                        do {
#line 270 "dchop0.ch"
#line 271 "dchop0.ch"
                                                                            if ( inter ) 
#line 271 "dchop0.ch"
#line 272 "dchop0.ch"
                                                                                comment =  BrainyValue(inter);
#line 272 "dchop0.ch"
#line 274 "dchop0.ch"
                                                                            Mark();
#line 274 "dchop0.ch"
                                                                            if ( *comment == '/' ) 
#line 274 "dchop0.ch"
#line 275 "dchop0.ch"
                                                                                (inter=PrintCommE(paramTree, PRE, inter, intPlusComment, intPlusComment, ""));
#line 275 "dchop0.ch"
                                                                            
#line 275 "dchop0.ch"
                                                                            else 
#line 275 "dchop0.ch"
#line 277 "dchop0.ch"
                                                                                (inter=PrintCommE(paramTree, PRE, inter, intMiddleComment, intStartComment, intEndComment));
#line 277 "dchop0.ch"
                                                                                
#line 277 "dchop0.ch"
                                                                            
#line 277 "dchop0.ch"
                                                                            UnMark();
#line 277 "dchop0.ch"
                                                                            
#line 277 "dchop0.ch"
#line 281 "dchop0.ch"
                                                                            if ( beginning || *comment == '/' ) {
#line 281 "dchop0.ch"
#line 282 "dchop0.ch"
                                                                                                                        LNewLine(1);
#line 282 "dchop0.ch"
                                                                                                                        
#line 282 "dchop0.ch"
#line 283 "dchop0.ch"
                                                                                                                        
#line 283 "dchop0.ch"
#line 283 "dchop0.ch"
                                                                                                                    } else 
#line 283 "dchop0.ch"
#line 284 "dchop0.ch"
                                                                                Space(1);
#line 284 "dchop0.ch"
                                                                                
#line 284 "dchop0.ch"
                                                                            
#line 284 "dchop0.ch"
#line 285 "dchop0.ch"
                                                                            
#line 285 "dchop0.ch"
#line 285 "dchop0.ch"
                                                                           } 
#line 285 "dchop0.ch"
                                                                        while ( inter );
#line 285 "dchop0.ch"
                                                                        
#line 285 "dchop0.ch"
#line 286 "dchop0.ch"
                                                                        return 1 ;
                                                                        
#line 286 "dchop0.ch"
#line 287 "dchop0.ch"
                                                                        
#line 287 "dchop0.ch"
#line 287 "dchop0.ch"
                                                                    } else 
#line 287 "dchop0.ch"
    if ( type == POST && (comment = IsComm(paramTree, POST)) ) {
#line 287 "dchop0.ch"
#line 288 "dchop0.ch"
                                                                        PTREE   inter = (PTREE)0 ;
#line 288 "dchop0.ch"
                                                                        
#line 288 "dchop0.ch"
#line 288 "dchop0.ch"
                                                                        (inter=(PTREE)0);
#line 288 "dchop0.ch"
                                                                        
#line 288 "dchop0.ch"
#line 290 "dchop0.ch"
                                                                        Mark();
#line 290 "dchop0.ch"
                                                                        do {
#line 290 "dchop0.ch"
#line 291 "dchop0.ch"
                                                                            if ( inter ) 
#line 291 "dchop0.ch"
#line 292 "dchop0.ch"
                                                                                comment =  BrainyValue(inter);
#line 292 "dchop0.ch"
#line 293 "dchop0.ch"
                                                                            Space(1);
#line 293 "dchop0.ch"
                                                                            
#line 293 "dchop0.ch"
#line 294 "dchop0.ch"
                                                                            Mark();
#line 294 "dchop0.ch"
                                                                            if ( *comment == '/' ) 
#line 294 "dchop0.ch"
#line 295 "dchop0.ch"
                                                                                (inter=PrintCommE(paramTree, POST, inter, intPlusComment, intPlusComment, ""));
#line 295 "dchop0.ch"
                                                                            
#line 295 "dchop0.ch"
                                                                            else 
#line 295 "dchop0.ch"
#line 297 "dchop0.ch"
                                                                                (inter=PrintCommE(paramTree, POST, inter, intMiddleComment, intStartComment, intEndComment));
#line 297 "dchop0.ch"
                                                                                
#line 297 "dchop0.ch"
                                                                            
#line 297 "dchop0.ch"
                                                                            UnMark();
#line 297 "dchop0.ch"
                                                                            
#line 297 "dchop0.ch"
#line 299 "dchop0.ch"
                                                                            if ( PrePost() && inter || *comment == '/' ) {
#line 299 "dchop0.ch"
#line 300 "dchop0.ch"
                                                                                                                                LNewLine(1);
#line 300 "dchop0.ch"
                                                                                                                                
#line 300 "dchop0.ch"
#line 301 "dchop0.ch"
                                                                                                                                
#line 301 "dchop0.ch"
#line 301 "dchop0.ch"
                                                                                                                              } else 
#line 301 "dchop0.ch"
#line 302 "dchop0.ch"
                                                                                Space(1);
#line 302 "dchop0.ch"
                                                                                
#line 302 "dchop0.ch"
                                                                            
#line 302 "dchop0.ch"
#line 303 "dchop0.ch"
                                                                            
#line 303 "dchop0.ch"
#line 303 "dchop0.ch"
                                                                           } 
#line 303 "dchop0.ch"
                                                                        while ( inter );
#line 303 "dchop0.ch"
                                                                        
#line 303 "dchop0.ch"
                                                                        UnMark();
#line 303 "dchop0.ch"
                                                                        
#line 303 "dchop0.ch"
#line 305 "dchop0.ch"
                                                                        return 1 ;
                                                                        
#line 305 "dchop0.ch"
#line 306 "dchop0.ch"
                                                                        
#line 306 "dchop0.ch"
#line 306 "dchop0.ch"
                                                                      }
#line 306 "dchop0.ch"
#line 307 "dchop0.ch"
    return 0 ;
    
#line 307 "dchop0.ch"
#line 308 "dchop0.ch"
    
#line 308 "dchop0.ch"
#line 308 "dchop0.ch"
}
#line 308 "dchop0.ch"

#line 310 "dchop0.ch"

#line 310 "dchop0.ch"
DecompCplus::DecompCplus ()
#line 310 "dchop0.ch"
{
#line 310 "dchop0.ch"
#line 310 "dchop0.ch"
    int _nextVal ;
    
#line 310 "dchop0.ch"
#line 312 "dchop0.ch"
    statementf =  1 ;
#line 312 "dchop0.ch"
#line 313 "dchop0.ch"
    inClass =  0 ;
#line 313 "dchop0.ch"
#line 314 "dchop0.ch"
    maxX =  -1 ;
#line 314 "dchop0.ch"
#line 315 "dchop0.ch"
    indentFuncFlag =  0 ;
#line 315 "dchop0.ch"
#line 316 "dchop0.ch"
    xFather =  yFather = 0 ;
#line 316 "dchop0.ch"
#line 317 "dchop0.ch"
#   define POST_COMMENT postComment
    
#line 317 "dchop0.ch"
#line 318 "dchop0.ch"
    POST_COMMENT =  (PTREE)0 ;
#line 318 "dchop0.ch"
#line 319 "dchop0.ch"
#   undef POST_COMMENT
#line 319 "dchop0.ch"
#line 320 "dchop0.ch"
    simplifyExpression =  1 ;
#line 320 "dchop0.ch"
#line 321 "dchop0.ch"
    inhibateComment =  0 ;
#line 321 "dchop0.ch"
#line 322 "dchop0.ch"
    flatFunct =  false ;
#line 322 "dchop0.ch"
#line 323 "dchop0.ch"
    copyPrinted =  false ;
#line 323 "dchop0.ch"
#line 324 "dchop0.ch"
    
#line 324 "dchop0.ch"
#line 324 "dchop0.ch"
}
#line 324 "dchop0.ch"

#line 326 "dchop0.ch"

#line 326 "dchop0.ch"
int DecompCplus::OpAssociativity ( PTREE &tree )
#line 326 "dchop0.ch"
{
#line 326 "dchop0.ch"
    register PPTREE _inter ;
#line 326 "dchop0.ch"

#line 326 "dchop0.ch"
#line 326 "dchop0.ch"
    int _nextVal ;
    
#line 326 "dchop0.ch"
#line 328 "dchop0.ch"
    switch ( NumberTree(tree) ) {
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
        case cplus::CAST : 
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
        _Case141 : 
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
            ;
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
            goto _Case142 ;
            
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
        case cplus::AFF : 
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
        _Case142 : 
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
            ;
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
            goto _Case143 ;
            
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
        case cplus::MUL_AFF : 
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
        _Case143 : 
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
            ;
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
            goto _Case144 ;
            
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
        case cplus::DIV_AFF : 
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
        _Case144 : 
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
            ;
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
            goto _Case145 ;
            
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
        case cplus::REM_AFF : 
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
        _Case145 : 
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
            ;
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
            goto _Case146 ;
            
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
        case cplus::MIN_AFF : 
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
        _Case146 : 
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
            ;
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
            goto _Case147 ;
            
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
        case cplus::PLU_AFF : 
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
        _Case147 : 
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
            ;
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
            goto _Case148 ;
            
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
        case cplus::LSH_AFF : 
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
        _Case148 : 
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
            ;
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
            goto _Case149 ;
            
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
        case cplus::RSH_AFF : 
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
        _Case149 : 
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
            ;
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
            goto _Case150 ;
            
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
        case cplus::AND_AFF : 
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
        _Case150 : 
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
            ;
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
            goto _Case151 ;
            
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
        case cplus::OR_AFF : 
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
        _Case151 : 
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
            ;
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
            goto _Case152 ;
            
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
        case cplus::XOR_AFF : 
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
        _Case152 : 
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
            ;
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
            goto _Case153 ;
            
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
        case cplus::COND_AFF : 
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
        _Case153 : 
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
            ;
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
            goto _Case154 ;
            
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
        case cplus::NEG : 
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
        _Case154 : 
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
            ;
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
            goto _Case155 ;
            
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
        case cplus::POS : 
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
        _Case155 : 
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
            ;
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
            goto _Case156 ;
            
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
        case cplus::LNEG : 
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
        _Case156 : 
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
            ;
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
            goto _Case157 ;
            
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
        case cplus::NOT : 
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
        _Case157 : 
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
            ;
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
            goto _Case158 ;
            
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
        case cplus::POINT : 
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
        _Case158 : 
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
            ;
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
            goto _Case159 ;
            
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
        case cplus::ARROW_MEMB : 
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
        _Case159 : 
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
            ;
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
            goto _Case160 ;
            
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
        case cplus::DOT_MEMB : 
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
        _Case160 : 
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
            ;
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
            goto _Case161 ;
            
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
        case cplus::ADDR : 
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
        _Case161 : 
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
            ;
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
            goto _Case162 ;
            
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
        case cplus::EXP : 
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
        _Case162 : 
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
            ;
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
            goto _Case163 ;
            
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
        case cplus::AINCR : 
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
        _Case163 : 
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
            ;
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
            goto _Case164 ;
            
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
        case cplus::ADECR : 
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
        _Case164 : 
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
            ;
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
            goto _Case165 ;
            
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
        case cplus::BINCR : 
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
        _Case165 : 
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
            ;
#line 328 "dchop0.ch"
#line 328 "dchop0.ch"
            goto _Case166 ;
            
#line 328 "dchop0.ch"
#line 354 "dchop0.ch"
        case cplus::BDECR : 
#line 354 "dchop0.ch"
#line 354 "dchop0.ch"
        _Case166 : 
#line 354 "dchop0.ch"
#line 354 "dchop0.ch"
            ;
#line 354 "dchop0.ch"
#line 354 "dchop0.ch"
            return RIGHT_TO_LEFT ;
            
#line 354 "dchop0.ch"
#line 354 "dchop0.ch"
            goto _Case167 ;
            
#line 354 "dchop0.ch"
#line 355 "dchop0.ch"
        default : 
#line 355 "dchop0.ch"
#line 355 "dchop0.ch"
        _Case167 : 
#line 355 "dchop0.ch"
#line 355 "dchop0.ch"
            ;
#line 355 "dchop0.ch"
#line 355 "dchop0.ch"
            return LEFT_TO_RIGHT ;
            
#line 355 "dchop0.ch"
    }
#line 355 "dchop0.ch"
    
#line 355 "dchop0.ch"
#line 357 "dchop0.ch"
    
#line 357 "dchop0.ch"
#line 357 "dchop0.ch"
}
#line 357 "dchop0.ch"

#line 359 "dchop0.ch"

#line 359 "dchop0.ch"
bool IsAff ( PTREE &tree )
#line 359 "dchop0.ch"
{
#line 359 "dchop0.ch"
    register PPTREE _inter ;
#line 359 "dchop0.ch"

#line 359 "dchop0.ch"
#line 359 "dchop0.ch"
    int _nextVal ;
    
#line 359 "dchop0.ch"
#line 361 "dchop0.ch"
    switch ( NumberTree(tree) ) {
#line 361 "dchop0.ch"
#line 361 "dchop0.ch"
        case cplus::AFF : 
#line 361 "dchop0.ch"
#line 361 "dchop0.ch"
        _Case180 : 
#line 361 "dchop0.ch"
#line 361 "dchop0.ch"
            ;
#line 361 "dchop0.ch"
#line 361 "dchop0.ch"
            goto _Case181 ;
            
#line 361 "dchop0.ch"
#line 361 "dchop0.ch"
        case cplus::MUL_AFF : 
#line 361 "dchop0.ch"
#line 361 "dchop0.ch"
        _Case181 : 
#line 361 "dchop0.ch"
#line 361 "dchop0.ch"
            ;
#line 361 "dchop0.ch"
#line 361 "dchop0.ch"
            goto _Case182 ;
            
#line 361 "dchop0.ch"
#line 361 "dchop0.ch"
        case cplus::DIV_AFF : 
#line 361 "dchop0.ch"
#line 361 "dchop0.ch"
        _Case182 : 
#line 361 "dchop0.ch"
#line 361 "dchop0.ch"
            ;
#line 361 "dchop0.ch"
#line 361 "dchop0.ch"
            goto _Case183 ;
            
#line 361 "dchop0.ch"
#line 361 "dchop0.ch"
        case cplus::REM_AFF : 
#line 361 "dchop0.ch"
#line 361 "dchop0.ch"
        _Case183 : 
#line 361 "dchop0.ch"
#line 361 "dchop0.ch"
            ;
#line 361 "dchop0.ch"
#line 361 "dchop0.ch"
            goto _Case184 ;
            
#line 361 "dchop0.ch"
#line 361 "dchop0.ch"
        case cplus::MIN_AFF : 
#line 361 "dchop0.ch"
#line 361 "dchop0.ch"
        _Case184 : 
#line 361 "dchop0.ch"
#line 361 "dchop0.ch"
            ;
#line 361 "dchop0.ch"
#line 361 "dchop0.ch"
            goto _Case185 ;
            
#line 361 "dchop0.ch"
#line 361 "dchop0.ch"
        case cplus::PLU_AFF : 
#line 361 "dchop0.ch"
#line 361 "dchop0.ch"
        _Case185 : 
#line 361 "dchop0.ch"
#line 361 "dchop0.ch"
            ;
#line 361 "dchop0.ch"
#line 361 "dchop0.ch"
            goto _Case186 ;
            
#line 361 "dchop0.ch"
#line 361 "dchop0.ch"
        case cplus::LSH_AFF : 
#line 361 "dchop0.ch"
#line 361 "dchop0.ch"
        _Case186 : 
#line 361 "dchop0.ch"
#line 361 "dchop0.ch"
            ;
#line 361 "dchop0.ch"
#line 361 "dchop0.ch"
            goto _Case187 ;
            
#line 361 "dchop0.ch"
#line 361 "dchop0.ch"
        case cplus::RSH_AFF : 
#line 361 "dchop0.ch"
#line 361 "dchop0.ch"
        _Case187 : 
#line 361 "dchop0.ch"
#line 361 "dchop0.ch"
            ;
#line 361 "dchop0.ch"
#line 361 "dchop0.ch"
            goto _Case188 ;
            
#line 361 "dchop0.ch"
#line 361 "dchop0.ch"
        case cplus::AND_AFF : 
#line 361 "dchop0.ch"
#line 361 "dchop0.ch"
        _Case188 : 
#line 361 "dchop0.ch"
#line 361 "dchop0.ch"
            ;
#line 361 "dchop0.ch"
#line 361 "dchop0.ch"
            goto _Case189 ;
            
#line 361 "dchop0.ch"
#line 361 "dchop0.ch"
        case cplus::OR_AFF : 
#line 361 "dchop0.ch"
#line 361 "dchop0.ch"
        _Case189 : 
#line 361 "dchop0.ch"
#line 361 "dchop0.ch"
            ;
#line 361 "dchop0.ch"
#line 361 "dchop0.ch"
            goto _Case190 ;
            
#line 361 "dchop0.ch"
#line 372 "dchop0.ch"
        case cplus::XOR_AFF : 
#line 372 "dchop0.ch"
#line 372 "dchop0.ch"
        _Case190 : 
#line 372 "dchop0.ch"
#line 372 "dchop0.ch"
            ;
#line 372 "dchop0.ch"
#line 372 "dchop0.ch"
            return true ;
            
#line 372 "dchop0.ch"
#line 372 "dchop0.ch"
            goto _Case191 ;
            
#line 372 "dchop0.ch"
#line 373 "dchop0.ch"
        default : 
#line 373 "dchop0.ch"
#line 373 "dchop0.ch"
        _Case191 : 
#line 373 "dchop0.ch"
#line 373 "dchop0.ch"
            ;
#line 373 "dchop0.ch"
#line 373 "dchop0.ch"
            return false ;
            
#line 373 "dchop0.ch"
    }
#line 373 "dchop0.ch"
    
#line 373 "dchop0.ch"
#line 375 "dchop0.ch"
    
#line 375 "dchop0.ch"
#line 375 "dchop0.ch"
}
#line 375 "dchop0.ch"

#line 377 "dchop0.ch"

#line 377 "dchop0.ch"
int DecompCplus::OpPriority ( PTREE &tree )
#line 377 "dchop0.ch"
{
#line 377 "dchop0.ch"
    register PPTREE _inter ;
#line 377 "dchop0.ch"

#line 377 "dchop0.ch"
#line 377 "dchop0.ch"
    int _nextVal ;
    
#line 377 "dchop0.ch"
#line 379 "dchop0.ch"
    
    PTREE   son ;
#line 379 "dchop0.ch"
    
#line 379 "dchop0.ch"
#line 381 "dchop0.ch"
    switch ( NumberTree(tree) ) {
#line 381 "dchop0.ch"
#line 381 "dchop0.ch"
        case cplus::EXP_SEQ : 
#line 381 "dchop0.ch"
#line 381 "dchop0.ch"
        _Case264 : 
#line 381 "dchop0.ch"
#line 381 "dchop0.ch"
            ;
#line 381 "dchop0.ch"
#line 381 "dchop0.ch"
            goto _Case265 ;
            
#line 381 "dchop0.ch"
#line 384 "dchop0.ch"
        case cplus::INITIALIZER : 
#line 384 "dchop0.ch"
#line 384 "dchop0.ch"
        _Case265 : 
#line 384 "dchop0.ch"
#line 384 "dchop0.ch"
            ;
#line 384 "dchop0.ch"
#line 384 "dchop0.ch"
            return 0 ;
            
#line 384 "dchop0.ch"
#line 385 "dchop0.ch"
            break ;
            
#line 385 "dchop0.ch"
#line 385 "dchop0.ch"
        case cplus::AFF : 
#line 385 "dchop0.ch"
#line 385 "dchop0.ch"
        _Case266 : 
#line 385 "dchop0.ch"
#line 385 "dchop0.ch"
            ;
#line 385 "dchop0.ch"
#line 385 "dchop0.ch"
            goto _Case267 ;
            
#line 385 "dchop0.ch"
#line 385 "dchop0.ch"
        case cplus::MUL_AFF : 
#line 385 "dchop0.ch"
#line 385 "dchop0.ch"
        _Case267 : 
#line 385 "dchop0.ch"
#line 385 "dchop0.ch"
            ;
#line 385 "dchop0.ch"
#line 385 "dchop0.ch"
            goto _Case268 ;
            
#line 385 "dchop0.ch"
#line 385 "dchop0.ch"
        case cplus::DIV_AFF : 
#line 385 "dchop0.ch"
#line 385 "dchop0.ch"
        _Case268 : 
#line 385 "dchop0.ch"
#line 385 "dchop0.ch"
            ;
#line 385 "dchop0.ch"
#line 385 "dchop0.ch"
            goto _Case269 ;
            
#line 385 "dchop0.ch"
#line 385 "dchop0.ch"
        case cplus::REM_AFF : 
#line 385 "dchop0.ch"
#line 385 "dchop0.ch"
        _Case269 : 
#line 385 "dchop0.ch"
#line 385 "dchop0.ch"
            ;
#line 385 "dchop0.ch"
#line 385 "dchop0.ch"
            goto _Case270 ;
            
#line 385 "dchop0.ch"
#line 385 "dchop0.ch"
        case cplus::MIN_AFF : 
#line 385 "dchop0.ch"
#line 385 "dchop0.ch"
        _Case270 : 
#line 385 "dchop0.ch"
#line 385 "dchop0.ch"
            ;
#line 385 "dchop0.ch"
#line 385 "dchop0.ch"
            goto _Case271 ;
            
#line 385 "dchop0.ch"
#line 385 "dchop0.ch"
        case cplus::PLU_AFF : 
#line 385 "dchop0.ch"
#line 385 "dchop0.ch"
        _Case271 : 
#line 385 "dchop0.ch"
#line 385 "dchop0.ch"
            ;
#line 385 "dchop0.ch"
#line 385 "dchop0.ch"
            goto _Case272 ;
            
#line 385 "dchop0.ch"
#line 385 "dchop0.ch"
        case cplus::LSH_AFF : 
#line 385 "dchop0.ch"
#line 385 "dchop0.ch"
        _Case272 : 
#line 385 "dchop0.ch"
#line 385 "dchop0.ch"
            ;
#line 385 "dchop0.ch"
#line 385 "dchop0.ch"
            goto _Case273 ;
            
#line 385 "dchop0.ch"
#line 385 "dchop0.ch"
        case cplus::RSH_AFF : 
#line 385 "dchop0.ch"
#line 385 "dchop0.ch"
        _Case273 : 
#line 385 "dchop0.ch"
#line 385 "dchop0.ch"
            ;
#line 385 "dchop0.ch"
#line 385 "dchop0.ch"
            goto _Case274 ;
            
#line 385 "dchop0.ch"
#line 385 "dchop0.ch"
        case cplus::AND_AFF : 
#line 385 "dchop0.ch"
#line 385 "dchop0.ch"
        _Case274 : 
#line 385 "dchop0.ch"
#line 385 "dchop0.ch"
            ;
#line 385 "dchop0.ch"
#line 385 "dchop0.ch"
            goto _Case275 ;
            
#line 385 "dchop0.ch"
#line 385 "dchop0.ch"
        case cplus::OR_AFF : 
#line 385 "dchop0.ch"
#line 385 "dchop0.ch"
        _Case275 : 
#line 385 "dchop0.ch"
#line 385 "dchop0.ch"
            ;
#line 385 "dchop0.ch"
#line 385 "dchop0.ch"
            goto _Case276 ;
            
#line 385 "dchop0.ch"
#line 397 "dchop0.ch"
        case cplus::XOR_AFF : 
#line 397 "dchop0.ch"
#line 397 "dchop0.ch"
        _Case276 : 
#line 397 "dchop0.ch"
#line 397 "dchop0.ch"
            ;
#line 397 "dchop0.ch"
#line 397 "dchop0.ch"
            return 1 ;
            
#line 397 "dchop0.ch"
#line 398 "dchop0.ch"
            break ;
            
#line 398 "dchop0.ch"
#line 400 "dchop0.ch"
        case cplus::COND_AFF : 
#line 400 "dchop0.ch"
#line 400 "dchop0.ch"
        _Case277 : 
#line 400 "dchop0.ch"
#line 400 "dchop0.ch"
            ;
#line 400 "dchop0.ch"
#line 400 "dchop0.ch"
            return 2 ;
            
#line 400 "dchop0.ch"
#line 401 "dchop0.ch"
            break ;
            
#line 401 "dchop0.ch"
#line 403 "dchop0.ch"
        case cplus::OR : 
#line 403 "dchop0.ch"
#line 403 "dchop0.ch"
        _Case278 : 
#line 403 "dchop0.ch"
#line 403 "dchop0.ch"
            ;
#line 403 "dchop0.ch"
#line 403 "dchop0.ch"
            return 3 ;
            
#line 403 "dchop0.ch"
#line 404 "dchop0.ch"
            break ;
            
#line 404 "dchop0.ch"
#line 406 "dchop0.ch"
        case cplus::AND : 
#line 406 "dchop0.ch"
#line 406 "dchop0.ch"
        _Case279 : 
#line 406 "dchop0.ch"
#line 406 "dchop0.ch"
            ;
#line 406 "dchop0.ch"
#line 406 "dchop0.ch"
            return 4 ;
            
#line 406 "dchop0.ch"
#line 407 "dchop0.ch"
            break ;
            
#line 407 "dchop0.ch"
#line 409 "dchop0.ch"
        case cplus::LOR : 
#line 409 "dchop0.ch"
#line 409 "dchop0.ch"
        _Case280 : 
#line 409 "dchop0.ch"
#line 409 "dchop0.ch"
            ;
#line 409 "dchop0.ch"
#line 409 "dchop0.ch"
            return 5 ;
            
#line 409 "dchop0.ch"
#line 410 "dchop0.ch"
            break ;
            
#line 410 "dchop0.ch"
#line 412 "dchop0.ch"
        case cplus::LXOR : 
#line 412 "dchop0.ch"
#line 412 "dchop0.ch"
        _Case281 : 
#line 412 "dchop0.ch"
#line 412 "dchop0.ch"
            ;
#line 412 "dchop0.ch"
#line 412 "dchop0.ch"
            return 6 ;
            
#line 412 "dchop0.ch"
#line 413 "dchop0.ch"
            break ;
            
#line 413 "dchop0.ch"
#line 415 "dchop0.ch"
        case cplus::LAND : 
#line 415 "dchop0.ch"
#line 415 "dchop0.ch"
        _Case282 : 
#line 415 "dchop0.ch"
#line 415 "dchop0.ch"
            ;
#line 415 "dchop0.ch"
#line 415 "dchop0.ch"
            return 7 ;
            
#line 415 "dchop0.ch"
#line 416 "dchop0.ch"
            break ;
            
#line 416 "dchop0.ch"
#line 416 "dchop0.ch"
        case cplus::EQU : 
#line 416 "dchop0.ch"
#line 416 "dchop0.ch"
        _Case283 : 
#line 416 "dchop0.ch"
#line 416 "dchop0.ch"
            ;
#line 416 "dchop0.ch"
#line 416 "dchop0.ch"
            goto _Case284 ;
            
#line 416 "dchop0.ch"
#line 419 "dchop0.ch"
        case cplus::NEQU : 
#line 419 "dchop0.ch"
#line 419 "dchop0.ch"
        _Case284 : 
#line 419 "dchop0.ch"
#line 419 "dchop0.ch"
            ;
#line 419 "dchop0.ch"
#line 419 "dchop0.ch"
            return 8 ;
            
#line 419 "dchop0.ch"
#line 420 "dchop0.ch"
            break ;
            
#line 420 "dchop0.ch"
#line 420 "dchop0.ch"
        case cplus::LEQU : 
#line 420 "dchop0.ch"
#line 420 "dchop0.ch"
        _Case285 : 
#line 420 "dchop0.ch"
#line 420 "dchop0.ch"
            ;
#line 420 "dchop0.ch"
#line 420 "dchop0.ch"
            goto _Case286 ;
            
#line 420 "dchop0.ch"
#line 420 "dchop0.ch"
        case cplus::GEQU : 
#line 420 "dchop0.ch"
#line 420 "dchop0.ch"
        _Case286 : 
#line 420 "dchop0.ch"
#line 420 "dchop0.ch"
            ;
#line 420 "dchop0.ch"
#line 420 "dchop0.ch"
            goto _Case287 ;
            
#line 420 "dchop0.ch"
#line 420 "dchop0.ch"
        case cplus::GT : 
#line 420 "dchop0.ch"
#line 420 "dchop0.ch"
        _Case287 : 
#line 420 "dchop0.ch"
#line 420 "dchop0.ch"
            ;
#line 420 "dchop0.ch"
#line 420 "dchop0.ch"
            goto _Case288 ;
            
#line 420 "dchop0.ch"
#line 425 "dchop0.ch"
        case cplus::LT : 
#line 425 "dchop0.ch"
#line 425 "dchop0.ch"
        _Case288 : 
#line 425 "dchop0.ch"
#line 425 "dchop0.ch"
            ;
#line 425 "dchop0.ch"
#line 425 "dchop0.ch"
            return 9 ;
            
#line 425 "dchop0.ch"
#line 426 "dchop0.ch"
            break ;
            
#line 426 "dchop0.ch"
#line 426 "dchop0.ch"
        case cplus::LSHI : 
#line 426 "dchop0.ch"
#line 426 "dchop0.ch"
        _Case289 : 
#line 426 "dchop0.ch"
#line 426 "dchop0.ch"
            ;
#line 426 "dchop0.ch"
#line 426 "dchop0.ch"
            goto _Case290 ;
            
#line 426 "dchop0.ch"
#line 429 "dchop0.ch"
        case cplus::RSHI : 
#line 429 "dchop0.ch"
#line 429 "dchop0.ch"
        _Case290 : 
#line 429 "dchop0.ch"
#line 429 "dchop0.ch"
            ;
#line 429 "dchop0.ch"
#line 429 "dchop0.ch"
            return 10 ;
            
#line 429 "dchop0.ch"
#line 430 "dchop0.ch"
            break ;
            
#line 430 "dchop0.ch"
#line 430 "dchop0.ch"
        case cplus::MINUS : 
#line 430 "dchop0.ch"
#line 430 "dchop0.ch"
        _Case291 : 
#line 430 "dchop0.ch"
#line 430 "dchop0.ch"
            ;
#line 430 "dchop0.ch"
#line 430 "dchop0.ch"
            goto _Case292 ;
            
#line 430 "dchop0.ch"
#line 430 "dchop0.ch"
        case cplus::PLUS : 
#line 430 "dchop0.ch"
#line 430 "dchop0.ch"
        _Case292 : 
#line 430 "dchop0.ch"
#line 430 "dchop0.ch"
            ;
#line 430 "dchop0.ch"
#line 430 "dchop0.ch"
            goto _Case293 ;
            
#line 430 "dchop0.ch"
#line 437 "dchop0.ch"
        case cplus::TYP_AFF : 
#line 437 "dchop0.ch"
#line 437 "dchop0.ch"
        _Case293 : 
#line 437 "dchop0.ch"
#line 437 "dchop0.ch"
            ;
#line 437 "dchop0.ch"
#line 437 "dchop0.ch"
            return 11 ;
            
#line 437 "dchop0.ch"
#line 438 "dchop0.ch"
            break ;
            
#line 438 "dchop0.ch"
#line 438 "dchop0.ch"
        case cplus::MUL : 
#line 438 "dchop0.ch"
#line 438 "dchop0.ch"
        _Case294 : 
#line 438 "dchop0.ch"
#line 438 "dchop0.ch"
            ;
#line 438 "dchop0.ch"
#line 438 "dchop0.ch"
            goto _Case295 ;
            
#line 438 "dchop0.ch"
#line 438 "dchop0.ch"
        case cplus::DIV : 
#line 438 "dchop0.ch"
#line 438 "dchop0.ch"
        _Case295 : 
#line 438 "dchop0.ch"
#line 438 "dchop0.ch"
            ;
#line 438 "dchop0.ch"
#line 438 "dchop0.ch"
            goto _Case296 ;
            
#line 438 "dchop0.ch"
#line 442 "dchop0.ch"
        case cplus::REM : 
#line 442 "dchop0.ch"
#line 442 "dchop0.ch"
        _Case296 : 
#line 442 "dchop0.ch"
#line 442 "dchop0.ch"
            ;
#line 442 "dchop0.ch"
#line 442 "dchop0.ch"
            return 12 ;
            
#line 442 "dchop0.ch"
#line 443 "dchop0.ch"
            break ;
            
#line 443 "dchop0.ch"
#line 443 "dchop0.ch"
        case cplus::DOT_MEMB : 
#line 443 "dchop0.ch"
#line 443 "dchop0.ch"
        _Case297 : 
#line 443 "dchop0.ch"
#line 443 "dchop0.ch"
            ;
#line 443 "dchop0.ch"
#line 443 "dchop0.ch"
            goto _Case298 ;
            
#line 443 "dchop0.ch"
#line 446 "dchop0.ch"
        case cplus::ARROW_MEMB : 
#line 446 "dchop0.ch"
#line 446 "dchop0.ch"
        _Case298 : 
#line 446 "dchop0.ch"
#line 446 "dchop0.ch"
            ;
#line 446 "dchop0.ch"
#line 446 "dchop0.ch"
            return 13 ;
            
#line 446 "dchop0.ch"
#line 447 "dchop0.ch"
            break ;
            
#line 447 "dchop0.ch"
#line 447 "dchop0.ch"
        case cplus::CAST : 
#line 447 "dchop0.ch"
#line 447 "dchop0.ch"
        _Case299 : 
#line 447 "dchop0.ch"
#line 447 "dchop0.ch"
            ;
#line 447 "dchop0.ch"
#line 447 "dchop0.ch"
            goto _Case300 ;
            
#line 447 "dchop0.ch"
#line 447 "dchop0.ch"
        case cplus::NEG : 
#line 447 "dchop0.ch"
#line 447 "dchop0.ch"
        _Case300 : 
#line 447 "dchop0.ch"
#line 447 "dchop0.ch"
            ;
#line 447 "dchop0.ch"
#line 447 "dchop0.ch"
            goto _Case301 ;
            
#line 447 "dchop0.ch"
#line 447 "dchop0.ch"
        case cplus::POS : 
#line 447 "dchop0.ch"
#line 447 "dchop0.ch"
        _Case301 : 
#line 447 "dchop0.ch"
#line 447 "dchop0.ch"
            ;
#line 447 "dchop0.ch"
#line 447 "dchop0.ch"
            goto _Case302 ;
            
#line 447 "dchop0.ch"
#line 447 "dchop0.ch"
        case cplus::LNEG : 
#line 447 "dchop0.ch"
#line 447 "dchop0.ch"
        _Case302 : 
#line 447 "dchop0.ch"
#line 447 "dchop0.ch"
            ;
#line 447 "dchop0.ch"
#line 447 "dchop0.ch"
            goto _Case303 ;
            
#line 447 "dchop0.ch"
#line 447 "dchop0.ch"
        case cplus::NOT : 
#line 447 "dchop0.ch"
#line 447 "dchop0.ch"
        _Case303 : 
#line 447 "dchop0.ch"
#line 447 "dchop0.ch"
            ;
#line 447 "dchop0.ch"
#line 447 "dchop0.ch"
            goto _Case304 ;
            
#line 447 "dchop0.ch"
#line 447 "dchop0.ch"
        case cplus::POINT : 
#line 447 "dchop0.ch"
#line 447 "dchop0.ch"
        _Case304 : 
#line 447 "dchop0.ch"
#line 447 "dchop0.ch"
            ;
#line 447 "dchop0.ch"
#line 447 "dchop0.ch"
            goto _Case305 ;
            
#line 447 "dchop0.ch"
#line 447 "dchop0.ch"
        case cplus::ADDR : 
#line 447 "dchop0.ch"
#line 447 "dchop0.ch"
        _Case305 : 
#line 447 "dchop0.ch"
#line 447 "dchop0.ch"
            ;
#line 447 "dchop0.ch"
#line 447 "dchop0.ch"
            goto _Case306 ;
            
#line 447 "dchop0.ch"
#line 447 "dchop0.ch"
        case cplus::AINCR : 
#line 447 "dchop0.ch"
#line 447 "dchop0.ch"
        _Case306 : 
#line 447 "dchop0.ch"
#line 447 "dchop0.ch"
            ;
#line 447 "dchop0.ch"
#line 447 "dchop0.ch"
            goto _Case307 ;
            
#line 447 "dchop0.ch"
#line 447 "dchop0.ch"
        case cplus::ADECR : 
#line 447 "dchop0.ch"
#line 447 "dchop0.ch"
        _Case307 : 
#line 447 "dchop0.ch"
#line 447 "dchop0.ch"
            ;
#line 447 "dchop0.ch"
#line 447 "dchop0.ch"
            goto _Case308 ;
            
#line 447 "dchop0.ch"
#line 447 "dchop0.ch"
        case cplus::BINCR : 
#line 447 "dchop0.ch"
#line 447 "dchop0.ch"
        _Case308 : 
#line 447 "dchop0.ch"
#line 447 "dchop0.ch"
            ;
#line 447 "dchop0.ch"
#line 447 "dchop0.ch"
            goto _Case309 ;
            
#line 447 "dchop0.ch"
#line 459 "dchop0.ch"
        case cplus::BDECR : 
#line 459 "dchop0.ch"
#line 459 "dchop0.ch"
        _Case309 : 
#line 459 "dchop0.ch"
#line 459 "dchop0.ch"
            ;
#line 459 "dchop0.ch"
#line 459 "dchop0.ch"
            return 14 ;
            
#line 459 "dchop0.ch"
#line 460 "dchop0.ch"
            break ;
            
#line 460 "dchop0.ch"
#line 460 "dchop0.ch"
        case cplus::EXP_ARRAY : 
#line 460 "dchop0.ch"
#line 460 "dchop0.ch"
        _Case310 : 
#line 460 "dchop0.ch"
#line 460 "dchop0.ch"
            ;
#line 460 "dchop0.ch"
#line 460 "dchop0.ch"
            goto _Case311 ;
            
#line 460 "dchop0.ch"
#line 460 "dchop0.ch"
        case cplus::REF : 
#line 460 "dchop0.ch"
#line 460 "dchop0.ch"
        _Case311 : 
#line 460 "dchop0.ch"
#line 460 "dchop0.ch"
            ;
#line 460 "dchop0.ch"
#line 460 "dchop0.ch"
            goto _Case312 ;
            
#line 460 "dchop0.ch"
#line 464 "dchop0.ch"
        case cplus::ARROW : 
#line 464 "dchop0.ch"
#line 464 "dchop0.ch"
        _Case312 : 
#line 464 "dchop0.ch"
#line 464 "dchop0.ch"
            ;
#line 464 "dchop0.ch"
#line 464 "dchop0.ch"
            return 15 ;
            
#line 464 "dchop0.ch"
#line 465 "dchop0.ch"
            break ;
            
#line 465 "dchop0.ch"
#line 467 "dchop0.ch"
        case cplus::EXP : 
#line 467 "dchop0.ch"
#line 467 "dchop0.ch"
        _Case313 : 
#line 467 "dchop0.ch"
#line 467 "dchop0.ch"
            ;
#line 467 "dchop0.ch"
#line 467 "dchop0.ch"
            return 16 ;
            
#line 467 "dchop0.ch"
#line 468 "dchop0.ch"
            break ;
            
#line 468 "dchop0.ch"
#line 468 "dchop0.ch"
        case cplus::EXP_BRA : 
#line 468 "dchop0.ch"
#line 468 "dchop0.ch"
            (son=SonTree(tree, 1));
#line 468 "dchop0.ch"
            
#line 468 "dchop0.ch"
#line 468 "dchop0.ch"
        _Case314 : 
#line 468 "dchop0.ch"
#line 468 "dchop0.ch"
            ;
#line 468 "dchop0.ch"
#line 468 "dchop0.ch"
            goto _Case315 ;
            
#line 468 "dchop0.ch"
#line 471 "dchop0.ch"
        case cplus::EXP_LIST : 
#line 471 "dchop0.ch"
#line 471 "dchop0.ch"
            (son=SonTree(tree, 1));
#line 471 "dchop0.ch"
            
#line 471 "dchop0.ch"
#line 471 "dchop0.ch"
        _Case315 : 
#line 471 "dchop0.ch"
#line 471 "dchop0.ch"
            ;
#line 471 "dchop0.ch"
#line 471 "dchop0.ch"
            if ( BrainyValue(son) && (strcmp(BrainyValue(son), "WriteString") || strcmp(BrainyValue(son), "PrintString")) ) 
#line 471 "dchop0.ch"
#line 472 "dchop0.ch"
                return 17 ;
            
#line 472 "dchop0.ch"
            else 
#line 472 "dchop0.ch"
#line 474 "dchop0.ch"
                return -1 ;
                
#line 474 "dchop0.ch"
            
#line 474 "dchop0.ch"
#line 475 "dchop0.ch"
            break ;
            
#line 475 "dchop0.ch"
#line 476 "dchop0.ch"
        case cplus::GENERIC_ENTRY : 
#line 476 "dchop0.ch"
#line 476 "dchop0.ch"
        _Case316 : 
#line 476 "dchop0.ch"
#line 476 "dchop0.ch"
            ;
#line 476 "dchop0.ch"
#line 476 "dchop0.ch"
            return -1 ;
            
#line 476 "dchop0.ch"
#line 476 "dchop0.ch"
            goto _Case317 ;
            
#line 476 "dchop0.ch"
#line 477 "dchop0.ch"
        case cplus::VA_ARG : 
#line 477 "dchop0.ch"
#line 477 "dchop0.ch"
        _Case317 : 
#line 477 "dchop0.ch"
#line 477 "dchop0.ch"
            ;
#line 477 "dchop0.ch"
#line 477 "dchop0.ch"
            return -1 ;
            
#line 477 "dchop0.ch"
#line 477 "dchop0.ch"
            goto _Case318 ;
            
#line 477 "dchop0.ch"
#line 477 "dchop0.ch"
        case cplus::BASE_LIST : 
#line 477 "dchop0.ch"
#line 477 "dchop0.ch"
        _Case318 : 
#line 477 "dchop0.ch"
#line 477 "dchop0.ch"
            ;
#line 477 "dchop0.ch"
#line 477 "dchop0.ch"
            goto _Case319 ;
            
#line 477 "dchop0.ch"
#line 479 "dchop0.ch"
        case cplus::NEW : 
#line 479 "dchop0.ch"
#line 479 "dchop0.ch"
        _Case319 : 
#line 479 "dchop0.ch"
#line 479 "dchop0.ch"
            ;
#line 479 "dchop0.ch"
#line 479 "dchop0.ch"
            return 12 ;
            
#line 479 "dchop0.ch"
#line 479 "dchop0.ch"
            goto _Case320 ;
            
#line 479 "dchop0.ch"
#line 479 "dchop0.ch"
        case cplus::ENUM : 
#line 479 "dchop0.ch"
#line 479 "dchop0.ch"
        _Case320 : 
#line 479 "dchop0.ch"
#line 479 "dchop0.ch"
            ;
#line 479 "dchop0.ch"
#line 479 "dchop0.ch"
            goto _Case321 ;
            
#line 479 "dchop0.ch"
#line 482 "dchop0.ch"
        case cplus::TYP_LIST : 
#line 482 "dchop0.ch"
#line 482 "dchop0.ch"
        _Case321 : 
#line 482 "dchop0.ch"
#line 482 "dchop0.ch"
            ;
#line 482 "dchop0.ch"
#line 482 "dchop0.ch"
            return 17 ;
            
#line 482 "dchop0.ch"
#line 483 "dchop0.ch"
            break ;
            
#line 483 "dchop0.ch"
#line 483 "dchop0.ch"
        case cplus::ILONGLONG : 
#line 483 "dchop0.ch"
#line 483 "dchop0.ch"
        _Case322 : 
#line 483 "dchop0.ch"
#line 483 "dchop0.ch"
            ;
#line 483 "dchop0.ch"
#line 483 "dchop0.ch"
            goto _Case323 ;
            
#line 483 "dchop0.ch"
#line 483 "dchop0.ch"
        case cplus::IUN : 
#line 483 "dchop0.ch"
#line 483 "dchop0.ch"
        _Case323 : 
#line 483 "dchop0.ch"
#line 483 "dchop0.ch"
            ;
#line 483 "dchop0.ch"
#line 483 "dchop0.ch"
            goto _Case324 ;
            
#line 483 "dchop0.ch"
#line 483 "dchop0.ch"
        case cplus::IUNLONG : 
#line 483 "dchop0.ch"
#line 483 "dchop0.ch"
        _Case324 : 
#line 483 "dchop0.ch"
#line 483 "dchop0.ch"
            ;
#line 483 "dchop0.ch"
#line 483 "dchop0.ch"
            goto _Case325 ;
            
#line 483 "dchop0.ch"
#line 483 "dchop0.ch"
        case cplus::IUNLONGLONG : 
#line 483 "dchop0.ch"
#line 483 "dchop0.ch"
        _Case325 : 
#line 483 "dchop0.ch"
#line 483 "dchop0.ch"
            ;
#line 483 "dchop0.ch"
#line 483 "dchop0.ch"
            goto _Case326 ;
            
#line 483 "dchop0.ch"
#line 483 "dchop0.ch"
        case cplus::ILONG : 
#line 483 "dchop0.ch"
#line 483 "dchop0.ch"
        _Case326 : 
#line 483 "dchop0.ch"
#line 483 "dchop0.ch"
            ;
#line 483 "dchop0.ch"
#line 483 "dchop0.ch"
            goto _Case327 ;
            
#line 483 "dchop0.ch"
#line 483 "dchop0.ch"
        case cplus::LONG : 
#line 483 "dchop0.ch"
#line 483 "dchop0.ch"
        _Case327 : 
#line 483 "dchop0.ch"
#line 483 "dchop0.ch"
            ;
#line 483 "dchop0.ch"
#line 483 "dchop0.ch"
            goto _Case328 ;
            
#line 483 "dchop0.ch"
#line 483 "dchop0.ch"
        case cplus::FLOAT : 
#line 483 "dchop0.ch"
#line 483 "dchop0.ch"
        _Case328 : 
#line 483 "dchop0.ch"
#line 483 "dchop0.ch"
            ;
#line 483 "dchop0.ch"
#line 483 "dchop0.ch"
            goto _Case329 ;
            
#line 483 "dchop0.ch"
#line 483 "dchop0.ch"
        case cplus::INTEGER : 
#line 483 "dchop0.ch"
#line 483 "dchop0.ch"
        _Case329 : 
#line 483 "dchop0.ch"
#line 483 "dchop0.ch"
            ;
#line 483 "dchop0.ch"
#line 483 "dchop0.ch"
            goto _Case330 ;
            
#line 483 "dchop0.ch"
#line 483 "dchop0.ch"
        case cplus::HEXA : 
#line 483 "dchop0.ch"
#line 483 "dchop0.ch"
        _Case330 : 
#line 483 "dchop0.ch"
#line 483 "dchop0.ch"
            ;
#line 483 "dchop0.ch"
#line 483 "dchop0.ch"
            goto _Case331 ;
            
#line 483 "dchop0.ch"
#line 483 "dchop0.ch"
        case cplus::BINARY : 
#line 483 "dchop0.ch"
#line 483 "dchop0.ch"
        _Case331 : 
#line 483 "dchop0.ch"
#line 483 "dchop0.ch"
            ;
#line 483 "dchop0.ch"
#line 483 "dchop0.ch"
            goto _Case332 ;
            
#line 483 "dchop0.ch"
#line 483 "dchop0.ch"
        case cplus::OCTAL : 
#line 483 "dchop0.ch"
#line 483 "dchop0.ch"
        _Case332 : 
#line 483 "dchop0.ch"
#line 483 "dchop0.ch"
            ;
#line 483 "dchop0.ch"
#line 483 "dchop0.ch"
            goto _Case333 ;
            
#line 483 "dchop0.ch"
#line 483 "dchop0.ch"
        case cplus::STRING : 
#line 483 "dchop0.ch"
#line 483 "dchop0.ch"
        _Case333 : 
#line 483 "dchop0.ch"
#line 483 "dchop0.ch"
            ;
#line 483 "dchop0.ch"
#line 483 "dchop0.ch"
            goto _Case334 ;
            
#line 483 "dchop0.ch"
#line 496 "dchop0.ch"
        case cplus::CHAR : 
#line 496 "dchop0.ch"
#line 496 "dchop0.ch"
        _Case334 : 
#line 496 "dchop0.ch"
#line 496 "dchop0.ch"
            ;
#line 496 "dchop0.ch"
#line 496 "dchop0.ch"
            return 18 ;
            
#line 496 "dchop0.ch"
#line 496 "dchop0.ch"
            goto _Case335 ;
            
#line 496 "dchop0.ch"
#line 497 "dchop0.ch"
        default : 
#line 497 "dchop0.ch"
#line 497 "dchop0.ch"
        _Case335 : 
#line 497 "dchop0.ch"
#line 497 "dchop0.ch"
            ;
#line 497 "dchop0.ch"
#line 497 "dchop0.ch"
            return -1 ;
            
#line 497 "dchop0.ch"
    }
#line 497 "dchop0.ch"
    
#line 497 "dchop0.ch"
#line 499 "dchop0.ch"
    return -1 ;
    
#line 499 "dchop0.ch"
#line 500 "dchop0.ch"
    
#line 500 "dchop0.ch"
#line 500 "dchop0.ch"
}
#line 500 "dchop0.ch"

#line 502 "dchop0.ch"

#line 502 "dchop0.ch"
int DecompCplus::IsTopInstr ( PTREE &tree )
#line 502 "dchop0.ch"
{
#line 502 "dchop0.ch"
    register PPTREE _inter ;
#line 502 "dchop0.ch"

#line 502 "dchop0.ch"
#line 502 "dchop0.ch"
    int _nextVal ;
    
#line 502 "dchop0.ch"
#line 504 "dchop0.ch"
    switch ( NumberTree(tree) ) {
#line 504 "dchop0.ch"
#line 505 "dchop0.ch"
        case cplus::DECLARATION : 
#line 505 "dchop0.ch"
#line 505 "dchop0.ch"
        _Case373 : 
#line 505 "dchop0.ch"
#line 505 "dchop0.ch"
            ;
#line 505 "dchop0.ch"
#line 505 "dchop0.ch"
            return 100 ;
            
#line 505 "dchop0.ch"
#line 505 "dchop0.ch"
            goto _Case374 ;
            
#line 505 "dchop0.ch"
#line 506 "dchop0.ch"
        case cplus::TYPEDEF : 
#line 506 "dchop0.ch"
#line 506 "dchop0.ch"
        _Case374 : 
#line 506 "dchop0.ch"
#line 506 "dchop0.ch"
            ;
#line 506 "dchop0.ch"
#line 506 "dchop0.ch"
            return 101 ;
            
#line 506 "dchop0.ch"
#line 506 "dchop0.ch"
            goto _Case375 ;
            
#line 506 "dchop0.ch"
#line 507 "dchop0.ch"
        case cplus::IF : 
#line 507 "dchop0.ch"
#line 507 "dchop0.ch"
        _Case375 : 
#line 507 "dchop0.ch"
#line 507 "dchop0.ch"
            ;
#line 507 "dchop0.ch"
#line 507 "dchop0.ch"
            return 1 ;
            
#line 507 "dchop0.ch"
#line 507 "dchop0.ch"
            goto _Case376 ;
            
#line 507 "dchop0.ch"
#line 508 "dchop0.ch"
        case cplus::WHILE : 
#line 508 "dchop0.ch"
#line 508 "dchop0.ch"
        _Case376 : 
#line 508 "dchop0.ch"
#line 508 "dchop0.ch"
            ;
#line 508 "dchop0.ch"
#line 508 "dchop0.ch"
            return 2 ;
            
#line 508 "dchop0.ch"
#line 508 "dchop0.ch"
            goto _Case377 ;
            
#line 508 "dchop0.ch"
#line 509 "dchop0.ch"
        case cplus::FOR : 
#line 509 "dchop0.ch"
#line 509 "dchop0.ch"
        _Case377 : 
#line 509 "dchop0.ch"
#line 509 "dchop0.ch"
            ;
#line 509 "dchop0.ch"
#line 509 "dchop0.ch"
            return 3 ;
            
#line 509 "dchop0.ch"
#line 509 "dchop0.ch"
            goto _Case378 ;
            
#line 509 "dchop0.ch"
#line 510 "dchop0.ch"
        case cplus::DO : 
#line 510 "dchop0.ch"
#line 510 "dchop0.ch"
        _Case378 : 
#line 510 "dchop0.ch"
#line 510 "dchop0.ch"
            ;
#line 510 "dchop0.ch"
#line 510 "dchop0.ch"
            return 4 ;
            
#line 510 "dchop0.ch"
#line 510 "dchop0.ch"
            goto _Case379 ;
            
#line 510 "dchop0.ch"
#line 511 "dchop0.ch"
        case cplus::BREAK : 
#line 511 "dchop0.ch"
#line 511 "dchop0.ch"
        _Case379 : 
#line 511 "dchop0.ch"
#line 511 "dchop0.ch"
            ;
#line 511 "dchop0.ch"
#line 511 "dchop0.ch"
            return 5 ;
            
#line 511 "dchop0.ch"
#line 511 "dchop0.ch"
            goto _Case380 ;
            
#line 511 "dchop0.ch"
#line 512 "dchop0.ch"
        case cplus::CONTINUE : 
#line 512 "dchop0.ch"
#line 512 "dchop0.ch"
        _Case380 : 
#line 512 "dchop0.ch"
#line 512 "dchop0.ch"
            ;
#line 512 "dchop0.ch"
#line 512 "dchop0.ch"
            return 6 ;
            
#line 512 "dchop0.ch"
#line 512 "dchop0.ch"
            goto _Case381 ;
            
#line 512 "dchop0.ch"
#line 513 "dchop0.ch"
        case cplus::COMPOUND : 
#line 513 "dchop0.ch"
#line 513 "dchop0.ch"
        _Case381 : 
#line 513 "dchop0.ch"
#line 513 "dchop0.ch"
            ;
#line 513 "dchop0.ch"
#line 513 "dchop0.ch"
            return 7 ;
            
#line 513 "dchop0.ch"
#line 513 "dchop0.ch"
            goto _Case382 ;
            
#line 513 "dchop0.ch"
#line 514 "dchop0.ch"
        case cplus::GOTO : 
#line 514 "dchop0.ch"
#line 514 "dchop0.ch"
        _Case382 : 
#line 514 "dchop0.ch"
#line 514 "dchop0.ch"
            ;
#line 514 "dchop0.ch"
#line 514 "dchop0.ch"
            return 8 ;
            
#line 514 "dchop0.ch"
#line 514 "dchop0.ch"
            goto _Case383 ;
            
#line 514 "dchop0.ch"
#line 515 "dchop0.ch"
        case cplus::STAT_VOID : 
#line 515 "dchop0.ch"
#line 515 "dchop0.ch"
        _Case383 : 
#line 515 "dchop0.ch"
#line 515 "dchop0.ch"
            ;
#line 515 "dchop0.ch"
#line 515 "dchop0.ch"
            return 9 ;
            
#line 515 "dchop0.ch"
#line 515 "dchop0.ch"
            goto _Case384 ;
            
#line 515 "dchop0.ch"
#line 516 "dchop0.ch"
        case cplus::LABEL : 
#line 516 "dchop0.ch"
#line 516 "dchop0.ch"
        _Case384 : 
#line 516 "dchop0.ch"
#line 516 "dchop0.ch"
            ;
#line 516 "dchop0.ch"
#line 516 "dchop0.ch"
            return 10 ;
            
#line 516 "dchop0.ch"
#line 516 "dchop0.ch"
            goto _Case385 ;
            
#line 516 "dchop0.ch"
#line 517 "dchop0.ch"
        case cplus::RETURN : 
#line 517 "dchop0.ch"
#line 517 "dchop0.ch"
        _Case385 : 
#line 517 "dchop0.ch"
#line 517 "dchop0.ch"
            ;
#line 517 "dchop0.ch"
#line 517 "dchop0.ch"
            return 11 ;
            
#line 517 "dchop0.ch"
#line 517 "dchop0.ch"
            goto _Case386 ;
            
#line 517 "dchop0.ch"
#line 518 "dchop0.ch"
        case cplus::SWITCH : 
#line 518 "dchop0.ch"
#line 518 "dchop0.ch"
        _Case386 : 
#line 518 "dchop0.ch"
#line 518 "dchop0.ch"
            ;
#line 518 "dchop0.ch"
#line 518 "dchop0.ch"
            return 12 ;
            
#line 518 "dchop0.ch"
#line 518 "dchop0.ch"
            goto _Case387 ;
            
#line 518 "dchop0.ch"
#line 519 "dchop0.ch"
        case cplus::INCLUDE_DIR : 
#line 519 "dchop0.ch"
#line 519 "dchop0.ch"
        _Case387 : 
#line 519 "dchop0.ch"
#line 519 "dchop0.ch"
            ;
#line 519 "dchop0.ch"
#line 519 "dchop0.ch"
            return 14 ;
            
#line 519 "dchop0.ch"
#line 519 "dchop0.ch"
            goto _Case388 ;
            
#line 519 "dchop0.ch"
#line 520 "dchop0.ch"
        case cplus::IF_DIR : 
#line 520 "dchop0.ch"
#line 520 "dchop0.ch"
        _Case388 : 
#line 520 "dchop0.ch"
#line 520 "dchop0.ch"
            ;
#line 520 "dchop0.ch"
#line 520 "dchop0.ch"
            return 15 ;
            
#line 520 "dchop0.ch"
#line 520 "dchop0.ch"
            goto _Case389 ;
            
#line 520 "dchop0.ch"
#line 521 "dchop0.ch"
        case cplus::IFDEF_DIR : 
#line 521 "dchop0.ch"
#line 521 "dchop0.ch"
        _Case389 : 
#line 521 "dchop0.ch"
#line 521 "dchop0.ch"
            ;
#line 521 "dchop0.ch"
#line 521 "dchop0.ch"
            return 16 ;
            
#line 521 "dchop0.ch"
#line 521 "dchop0.ch"
            goto _Case390 ;
            
#line 521 "dchop0.ch"
#line 522 "dchop0.ch"
        case cplus::IFNDEF_DIR : 
#line 522 "dchop0.ch"
#line 522 "dchop0.ch"
        _Case390 : 
#line 522 "dchop0.ch"
#line 522 "dchop0.ch"
            ;
#line 522 "dchop0.ch"
#line 522 "dchop0.ch"
            return 17 ;
            
#line 522 "dchop0.ch"
#line 522 "dchop0.ch"
            goto _Case391 ;
            
#line 522 "dchop0.ch"
#line 523 "dchop0.ch"
        case cplus::NOT_MANAGED : 
#line 523 "dchop0.ch"
#line 523 "dchop0.ch"
        _Case391 : 
#line 523 "dchop0.ch"
#line 523 "dchop0.ch"
            ;
#line 523 "dchop0.ch"
#line 523 "dchop0.ch"
            return 17 ;
            
#line 523 "dchop0.ch"
#line 523 "dchop0.ch"
            goto _Case392 ;
            
#line 523 "dchop0.ch"
#line 524 "dchop0.ch"
        case cplus::NO_PRETTY : 
#line 524 "dchop0.ch"
#line 524 "dchop0.ch"
        _Case392 : 
#line 524 "dchop0.ch"
#line 524 "dchop0.ch"
            ;
#line 524 "dchop0.ch"
#line 524 "dchop0.ch"
            return 17 ;
            
#line 524 "dchop0.ch"
#line 524 "dchop0.ch"
            goto _Case393 ;
            
#line 524 "dchop0.ch"
#line 525 "dchop0.ch"
        case cplus::AFF : 
#line 525 "dchop0.ch"
#line 525 "dchop0.ch"
        _Case393 : 
#line 525 "dchop0.ch"
#line 525 "dchop0.ch"
            ;
#line 525 "dchop0.ch"
#line 525 "dchop0.ch"
            return 19 ;
            
#line 525 "dchop0.ch"
#line 525 "dchop0.ch"
            goto _Case394 ;
            
#line 525 "dchop0.ch"
#line 526 "dchop0.ch"
        case cplus::MUL_AFF : 
#line 526 "dchop0.ch"
#line 526 "dchop0.ch"
        _Case394 : 
#line 526 "dchop0.ch"
#line 526 "dchop0.ch"
            ;
#line 526 "dchop0.ch"
#line 526 "dchop0.ch"
            return 20 ;
            
#line 526 "dchop0.ch"
#line 526 "dchop0.ch"
            goto _Case395 ;
            
#line 526 "dchop0.ch"
#line 527 "dchop0.ch"
        case cplus::DIV_AFF : 
#line 527 "dchop0.ch"
#line 527 "dchop0.ch"
        _Case395 : 
#line 527 "dchop0.ch"
#line 527 "dchop0.ch"
            ;
#line 527 "dchop0.ch"
#line 527 "dchop0.ch"
            return 21 ;
            
#line 527 "dchop0.ch"
#line 527 "dchop0.ch"
            goto _Case396 ;
            
#line 527 "dchop0.ch"
#line 528 "dchop0.ch"
        case cplus::REM_AFF : 
#line 528 "dchop0.ch"
#line 528 "dchop0.ch"
        _Case396 : 
#line 528 "dchop0.ch"
#line 528 "dchop0.ch"
            ;
#line 528 "dchop0.ch"
#line 528 "dchop0.ch"
            return 22 ;
            
#line 528 "dchop0.ch"
#line 528 "dchop0.ch"
            goto _Case397 ;
            
#line 528 "dchop0.ch"
#line 529 "dchop0.ch"
        case cplus::PLU_AFF : 
#line 529 "dchop0.ch"
#line 529 "dchop0.ch"
        _Case397 : 
#line 529 "dchop0.ch"
#line 529 "dchop0.ch"
            ;
#line 529 "dchop0.ch"
#line 529 "dchop0.ch"
            return 23 ;
            
#line 529 "dchop0.ch"
#line 529 "dchop0.ch"
            goto _Case398 ;
            
#line 529 "dchop0.ch"
#line 530 "dchop0.ch"
        case cplus::MIN_AFF : 
#line 530 "dchop0.ch"
#line 530 "dchop0.ch"
        _Case398 : 
#line 530 "dchop0.ch"
#line 530 "dchop0.ch"
            ;
#line 530 "dchop0.ch"
#line 530 "dchop0.ch"
            return 24 ;
            
#line 530 "dchop0.ch"
#line 530 "dchop0.ch"
            goto _Case399 ;
            
#line 530 "dchop0.ch"
#line 531 "dchop0.ch"
        case cplus::LSH_AFF : 
#line 531 "dchop0.ch"
#line 531 "dchop0.ch"
        _Case399 : 
#line 531 "dchop0.ch"
#line 531 "dchop0.ch"
            ;
#line 531 "dchop0.ch"
#line 531 "dchop0.ch"
            return 25 ;
            
#line 531 "dchop0.ch"
#line 531 "dchop0.ch"
            goto _Case400 ;
            
#line 531 "dchop0.ch"
#line 532 "dchop0.ch"
        case cplus::RSH_AFF : 
#line 532 "dchop0.ch"
#line 532 "dchop0.ch"
        _Case400 : 
#line 532 "dchop0.ch"
#line 532 "dchop0.ch"
            ;
#line 532 "dchop0.ch"
#line 532 "dchop0.ch"
            return 26 ;
            
#line 532 "dchop0.ch"
#line 532 "dchop0.ch"
            goto _Case401 ;
            
#line 532 "dchop0.ch"
#line 533 "dchop0.ch"
        case cplus::AND_AFF : 
#line 533 "dchop0.ch"
#line 533 "dchop0.ch"
        _Case401 : 
#line 533 "dchop0.ch"
#line 533 "dchop0.ch"
            ;
#line 533 "dchop0.ch"
#line 533 "dchop0.ch"
            return 27 ;
            
#line 533 "dchop0.ch"
#line 533 "dchop0.ch"
            goto _Case402 ;
            
#line 533 "dchop0.ch"
#line 534 "dchop0.ch"
        case cplus::OR_AFF : 
#line 534 "dchop0.ch"
#line 534 "dchop0.ch"
        _Case402 : 
#line 534 "dchop0.ch"
#line 534 "dchop0.ch"
            ;
#line 534 "dchop0.ch"
#line 534 "dchop0.ch"
            return 28 ;
            
#line 534 "dchop0.ch"
#line 534 "dchop0.ch"
            goto _Case403 ;
            
#line 534 "dchop0.ch"
#line 535 "dchop0.ch"
        case cplus::XOR_AFF : 
#line 535 "dchop0.ch"
#line 535 "dchop0.ch"
        _Case403 : 
#line 535 "dchop0.ch"
#line 535 "dchop0.ch"
            ;
#line 535 "dchop0.ch"
#line 535 "dchop0.ch"
            return 29 ;
            
#line 535 "dchop0.ch"
#line 535 "dchop0.ch"
            goto _Case404 ;
            
#line 535 "dchop0.ch"
#line 536 "dchop0.ch"
        case cplus::COND_AFF : 
#line 536 "dchop0.ch"
#line 536 "dchop0.ch"
        _Case404 : 
#line 536 "dchop0.ch"
#line 536 "dchop0.ch"
            ;
#line 536 "dchop0.ch"
#line 536 "dchop0.ch"
            return 30 ;
            
#line 536 "dchop0.ch"
#line 536 "dchop0.ch"
            goto _Case405 ;
            
#line 536 "dchop0.ch"
#line 537 "dchop0.ch"
        case cplus::EXCEPTION_ANSI : 
#line 537 "dchop0.ch"
#line 537 "dchop0.ch"
        _Case405 : 
#line 537 "dchop0.ch"
#line 537 "dchop0.ch"
            ;
#line 537 "dchop0.ch"
#line 537 "dchop0.ch"
            return 31 ;
            
#line 537 "dchop0.ch"
#line 537 "dchop0.ch"
            goto _Case406 ;
            
#line 537 "dchop0.ch"
#line 538 "dchop0.ch"
        case cplus::THROW_ANSI : 
#line 538 "dchop0.ch"
#line 538 "dchop0.ch"
        _Case406 : 
#line 538 "dchop0.ch"
#line 538 "dchop0.ch"
            ;
#line 538 "dchop0.ch"
#line 538 "dchop0.ch"
            return 32 ;
            
#line 538 "dchop0.ch"
#line 538 "dchop0.ch"
            goto _Case407 ;
            
#line 538 "dchop0.ch"
#line 539 "dchop0.ch"
        case cplus::CATCH_ANSI : 
#line 539 "dchop0.ch"
#line 539 "dchop0.ch"
        _Case407 : 
#line 539 "dchop0.ch"
#line 539 "dchop0.ch"
            ;
#line 539 "dchop0.ch"
#line 539 "dchop0.ch"
            return 33 ;
            
#line 539 "dchop0.ch"
#line 539 "dchop0.ch"
            goto _Case408 ;
            
#line 539 "dchop0.ch"
#line 540 "dchop0.ch"
        case cplus::NONE : 
#line 540 "dchop0.ch"
#line 540 "dchop0.ch"
        _Case408 : 
#line 540 "dchop0.ch"
#line 540 "dchop0.ch"
            ;
#line 540 "dchop0.ch"
#line 540 "dchop0.ch"
            return 34 ;
            
#line 540 "dchop0.ch"
#line 540 "dchop0.ch"
            goto _Case409 ;
            
#line 540 "dchop0.ch"
#line 544 "dchop0.ch"
        default : 
#line 544 "dchop0.ch"
#line 544 "dchop0.ch"
        _Case409 : 
#line 544 "dchop0.ch"
#line 544 "dchop0.ch"
            ;
#line 544 "dchop0.ch"
#line 544 "dchop0.ch"
            return -1 ;
            
#line 544 "dchop0.ch"
    }
#line 544 "dchop0.ch"
    
#line 544 "dchop0.ch"
#line 546 "dchop0.ch"
    SepBefore();
#line 546 "dchop0.ch"
    
#line 546 "dchop0.ch"
#line 546 "dchop0.ch"
    PrintString(";");
#line 546 "dchop0.ch"
#line 547 "dchop0.ch"
terminal : 
#line 547 "dchop0.ch"
#line 548 "dchop0.ch"
    LNewLine(1);
#line 548 "dchop0.ch"
    
#line 548 "dchop0.ch"
#line 549 "dchop0.ch"
    
#line 549 "dchop0.ch"
#line 549 "dchop0.ch"
}
#line 549 "dchop0.ch"

#line 551 "dchop0.ch"

#line 551 "dchop0.ch"
bool DecompCplus::clean_tree ( PTREE tree, bool ignoreAff )
#line 551 "dchop0.ch"
{
#line 551 "dchop0.ch"
    register PPTREE _inter ;
#line 551 "dchop0.ch"

#line 551 "dchop0.ch"
#line 551 "dchop0.ch"
    int _retVal [2];
    
#line 551 "dchop0.ch"
#line 551 "dchop0.ch"
    PPTREE  _storeVal [2];
    
#line 551 "dchop0.ch"
#line 551 "dchop0.ch"
    int _nextVal ;
    
#line 551 "dchop0.ch"
#line 553 "dchop0.ch"
    
    PTREE   father ;
#line 553 "dchop0.ch"
    
#line 553 "dchop0.ch"
#line 554 "dchop0.ch"
    PPTREE  _for_elem ;
    
#line 554 "dchop0.ch"
#line 555 "dchop0.ch"
    ItPtree it (tree) ;
    
#line 555 "dchop0.ch"
#line 556 "dchop0.ch"
    PTREE   cond, cond1, cond2 ;
#line 556 "dchop0.ch"
    
#line 556 "dchop0.ch"
#line 557 "dchop0.ch"
    PTREE   stat1, stat2 ;
#line 557 "dchop0.ch"
    
#line 557 "dchop0.ch"
#line 558 "dchop0.ch"
    bool    modified (false) ;
    
#line 558 "dchop0.ch"
#line 560 "dchop0.ch"
    while ( (_for_elem = it++) ) {
#line 560 "dchop0.ch"
#line 561 "dchop0.ch"
                                        switch ( NumberTree(for_elem) ) {
#line 561 "dchop0.ch"
#line 563 "dchop0.ch"
                                            case cplus::STAT_VOID : 
#line 563 "dchop0.ch"
#line 563 "dchop0.ch"
                                            _Case430 : 
#line 563 "dchop0.ch"
#line 563 "dchop0.ch"
                                                ;
#line 563 "dchop0.ch"
#line 563 "dchop0.ch"
                                                {
#line 563 "dchop0.ch"
#line 564 "dchop0.ch"
                                                    PTREE   father = (PTREE)0 ;
#line 564 "dchop0.ch"
                                                    
#line 564 "dchop0.ch"
#line 565 "dchop0.ch"
                                                    PTREE   son ;
#line 565 "dchop0.ch"
                                                    
#line 565 "dchop0.ch"
#line 564 "dchop0.ch"
                                                    (father=FatherTree(for_elem));
#line 564 "dchop0.ch"
                                                    
#line 564 "dchop0.ch"
#line 566 "dchop0.ch"
                                                    if ( ((_inter = (PPTREE)father,1) && 
#line 566 "dchop0.ch"
                                                            (NumberTree(_inter) == LIST) &&
#line 566 "dchop0.ch"
                                                            1) ) {
#line 566 "dchop0.ch"
#line 567 "dchop0.ch"
                                                                    (son=sontree(father, 2));
#line 567 "dchop0.ch"
                                                                    
#line 567 "dchop0.ch"
#line 568 "dchop0.ch"
                                                                    if ( (!son) ) {
#line 568 "dchop0.ch"
#line 569 "dchop0.ch"
                                                                                        (father=FatherTree(father));
#line 569 "dchop0.ch"
                                                                                        
#line 569 "dchop0.ch"
#line 572 "dchop0.ch"
                                                                                        if ( ((_inter = (PPTREE)father,1) && 
#line 572 "dchop0.ch"
                                                                                                (NumberTree(_inter) == LIST) &&
#line 572 "dchop0.ch"
                                                                                                1) ) {
#line 572 "dchop0.ch"
#line 573 "dchop0.ch"
                                                                                                        {
#line 573 "dchop0.ch"
                                                                                                            PPTREE _ptTree0= (PPTREE) 0,_sonTree0= (PPTREE) 0 ;
#line 573 "dchop0.ch"
                                                                                                            _ptTree0 = (PPTREE) 0;
#line 573 "dchop0.ch"
                                                                                                            ReplaceTree(father, 2, _ptTree0);
#line 573 "dchop0.ch"
                                                                                                        }
#line 573 "dchop0.ch"
                                                                                                        
#line 573 "dchop0.ch"
#line 574 "dchop0.ch"
                                                                                                        it.Current(father);
#line 574 "dchop0.ch"
#line 575 "dchop0.ch"
                                                                                                        modified =  true ;
#line 575 "dchop0.ch"
#line 576 "dchop0.ch"
                                                                                                        
#line 576 "dchop0.ch"
#line 576 "dchop0.ch"
                                                                                                     }
#line 576 "dchop0.ch"
#line 577 "dchop0.ch"
                                                                                        
#line 577 "dchop0.ch"
#line 577 "dchop0.ch"
                                                                                    } else 
#line 577 "dchop0.ch"
                                                                    if ( ((_inter = (PPTREE)son,1) && 
#line 577 "dchop0.ch"
                                                                            (NumberTree(_inter) == LIST) &&
#line 577 "dchop0.ch"
                                                                            1) ) {
#line 577 "dchop0.ch"
#line 580 "dchop0.ch"
                                                                                    {
#line 580 "dchop0.ch"
                                                                                        PPTREE _ptTree0= (PPTREE) 0,_sonTree0= (PPTREE) 0 ;
#line 580 "dchop0.ch"
                                                                                        _ptTree0 = StoreRef(sontree(son, 1));
#line 580 "dchop0.ch"
                                                                                        ReplaceTree(father, 1, _ptTree0);
#line 580 "dchop0.ch"
                                                                                        _ptTree0 = StoreRef(sontree(son, 2));
#line 580 "dchop0.ch"
                                                                                        ReplaceTree(father, 2, _ptTree0);
#line 580 "dchop0.ch"
                                                                                    }
#line 580 "dchop0.ch"
                                                                                    
#line 580 "dchop0.ch"
#line 581 "dchop0.ch"
                                                                                    it.Current(father);
#line 581 "dchop0.ch"
#line 582 "dchop0.ch"
                                                                                    modified =  true ;
#line 582 "dchop0.ch"
#line 583 "dchop0.ch"
                                                                                    
#line 583 "dchop0.ch"
#line 583 "dchop0.ch"
                                                                                 }
#line 583 "dchop0.ch"
#line 584 "dchop0.ch"
                                                                    
#line 584 "dchop0.ch"
#line 584 "dchop0.ch"
                                                                 }
#line 584 "dchop0.ch"
#line 585 "dchop0.ch"
                                                    break ;
                                                    
#line 585 "dchop0.ch"
#line 586 "dchop0.ch"
                                                    
#line 586 "dchop0.ch"
#line 586 "dchop0.ch"
                                                }
                                                
#line 586 "dchop0.ch"
#line 586 "dchop0.ch"
                                                goto _Case431 ;
                                                
#line 586 "dchop0.ch"
#line 588 "dchop0.ch"
                                            case cplus::AND : 
#line 588 "dchop0.ch"
#line 588 "dchop0.ch"
                                            _Case431 : 
#line 588 "dchop0.ch"
#line 588 "dchop0.ch"
                                                ;
#line 588 "dchop0.ch"
#line 588 "dchop0.ch"
                                                {
#line 588 "dchop0.ch"
#line 589 "dchop0.ch"
                                                    PTREE   father = (PTREE)0 ;
#line 589 "dchop0.ch"
                                                    
#line 589 "dchop0.ch"
#line 590 "dchop0.ch"
                                                    int rank ;
                                                    
#line 590 "dchop0.ch"
#line 591 "dchop0.ch"
                                                    PTREE   x, y ;
#line 591 "dchop0.ch"
                                                    
#line 591 "dchop0.ch"
#line 592 "dchop0.ch"
                                                    bool    locModified (false) ;
                                                    
#line 592 "dchop0.ch"
#line 589 "dchop0.ch"
                                                    (father=FatherTree(for_elem));
#line 589 "dchop0.ch"
                                                    
#line 589 "dchop0.ch"
#line 593 "dchop0.ch"
                                                    if ( father ) {
#line 593 "dchop0.ch"
#line 594 "dchop0.ch"
                                                                    ((_inter = (PPTREE)for_elem,1) && 
#line 594 "dchop0.ch"
                                                                        (_retVal[1]=((_storeVal[1]=_inter,_inter=SonTree(_inter,1),1) &&
#line 594 "dchop0.ch"
                                                                            (NumberTree(_inter) == cplus::INTEGER) &&
#line 594 "dchop0.ch"
                                                                            ((x=SonTree(_inter,1)),1) &&
#line 594 "dchop0.ch"
                                                                            1),
#line 594 "dchop0.ch"
                                                                            (_inter=_storeVal[1],1),_retVal[1]) &&
#line 594 "dchop0.ch"
                                                                        1);
#line 594 "dchop0.ch"
                                                                    ;
#line 594 "dchop0.ch"
#line 595 "dchop0.ch"
                                                                    ((_inter = (PPTREE)for_elem,1) && 
#line 595 "dchop0.ch"
                                                                        (_retVal[1]=((_storeVal[1]=_inter,_inter=SonTree(_inter,2),1) &&
#line 595 "dchop0.ch"
                                                                            (NumberTree(_inter) == cplus::INTEGER) &&
#line 595 "dchop0.ch"
                                                                            ((y=SonTree(_inter,1)),1) &&
#line 595 "dchop0.ch"
                                                                            1),
#line 595 "dchop0.ch"
                                                                            (_inter=_storeVal[1],1),_retVal[1]) &&
#line 595 "dchop0.ch"
                                                                        1);
#line 595 "dchop0.ch"
                                                                    ;
#line 595 "dchop0.ch"
#line 596 "dchop0.ch"
                                                                    rank =  ranktree(for_elem);
#line 596 "dchop0.ch"
#line 597 "dchop0.ch"
                                                                    if ( x && !strcmp(BrainyValue(x), "1") ) {
#line 597 "dchop0.ch"
#line 598 "dchop0.ch"
                                                                                                                    replacetree(father, rank, sontree(for_elem, 2));
#line 598 "dchop0.ch"
#line 599 "dchop0.ch"
                                                                                                                    modified =  true ;
#line 599 "dchop0.ch"
#line 600 "dchop0.ch"
                                                                                                                    locModified =  true ;
#line 600 "dchop0.ch"
#line 601 "dchop0.ch"
                                                                                                                    
#line 601 "dchop0.ch"
#line 601 "dchop0.ch"
                                                                                                                  } else 
#line 601 "dchop0.ch"
                                                                    if ( y && !strcmp(BrainyValue(y), "1") ) {
#line 601 "dchop0.ch"
#line 602 "dchop0.ch"
                                                                                                                    replacetree(father, rank, sontree(for_elem, 1));
#line 602 "dchop0.ch"
#line 603 "dchop0.ch"
                                                                                                                    modified =  true ;
#line 603 "dchop0.ch"
#line 604 "dchop0.ch"
                                                                                                                    locModified =  true ;
#line 604 "dchop0.ch"
#line 605 "dchop0.ch"
                                                                                                                    
#line 605 "dchop0.ch"
#line 605 "dchop0.ch"
                                                                                                                  }
#line 605 "dchop0.ch"
#line 606 "dchop0.ch"
                                                                    if ( locModified ) 
#line 606 "dchop0.ch"
#line 607 "dchop0.ch"
                                                                        it.Current(father);
#line 607 "dchop0.ch"
#line 608 "dchop0.ch"
                                                                    
#line 608 "dchop0.ch"
#line 608 "dchop0.ch"
                                                                   }
#line 608 "dchop0.ch"
#line 609 "dchop0.ch"
                                                    break ;
                                                    
#line 609 "dchop0.ch"
#line 610 "dchop0.ch"
                                                    
#line 610 "dchop0.ch"
#line 610 "dchop0.ch"
                                                }
                                                
#line 610 "dchop0.ch"
#line 610 "dchop0.ch"
                                                goto _Case432 ;
                                                
#line 610 "dchop0.ch"
#line 612 "dchop0.ch"
                                            case cplus::OR : 
#line 612 "dchop0.ch"
#line 612 "dchop0.ch"
                                            _Case432 : 
#line 612 "dchop0.ch"
#line 612 "dchop0.ch"
                                                ;
#line 612 "dchop0.ch"
#line 612 "dchop0.ch"
                                                {
#line 612 "dchop0.ch"
#line 613 "dchop0.ch"
                                                    PTREE   father = (PTREE)0 ;
#line 613 "dchop0.ch"
                                                    
#line 613 "dchop0.ch"
#line 614 "dchop0.ch"
                                                    int rank ;
                                                    
#line 614 "dchop0.ch"
#line 615 "dchop0.ch"
                                                    PTREE   x, y ;
#line 615 "dchop0.ch"
                                                    
#line 615 "dchop0.ch"
#line 616 "dchop0.ch"
                                                    bool    locModified (false) ;
                                                    
#line 616 "dchop0.ch"
#line 613 "dchop0.ch"
                                                    (father=FatherTree(for_elem));
#line 613 "dchop0.ch"
                                                    
#line 613 "dchop0.ch"
#line 617 "dchop0.ch"
                                                    if ( father ) {
#line 617 "dchop0.ch"
#line 618 "dchop0.ch"
                                                                    ((_inter = (PPTREE)for_elem,1) && 
#line 618 "dchop0.ch"
                                                                        (_retVal[1]=((_storeVal[1]=_inter,_inter=SonTree(_inter,1),1) &&
#line 618 "dchop0.ch"
                                                                            (NumberTree(_inter) == cplus::INTEGER) &&
#line 618 "dchop0.ch"
                                                                            ((x=SonTree(_inter,1)),1) &&
#line 618 "dchop0.ch"
                                                                            1),
#line 618 "dchop0.ch"
                                                                            (_inter=_storeVal[1],1),_retVal[1]) &&
#line 618 "dchop0.ch"
                                                                        1);
#line 618 "dchop0.ch"
                                                                    ;
#line 618 "dchop0.ch"
#line 619 "dchop0.ch"
                                                                    ((_inter = (PPTREE)for_elem,1) && 
#line 619 "dchop0.ch"
                                                                        (_retVal[1]=((_storeVal[1]=_inter,_inter=SonTree(_inter,2),1) &&
#line 619 "dchop0.ch"
                                                                            (NumberTree(_inter) == cplus::INTEGER) &&
#line 619 "dchop0.ch"
                                                                            ((y=SonTree(_inter,1)),1) &&
#line 619 "dchop0.ch"
                                                                            1),
#line 619 "dchop0.ch"
                                                                            (_inter=_storeVal[1],1),_retVal[1]) &&
#line 619 "dchop0.ch"
                                                                        1);
#line 619 "dchop0.ch"
                                                                    ;
#line 619 "dchop0.ch"
#line 620 "dchop0.ch"
                                                                    rank =  ranktree(for_elem);
#line 620 "dchop0.ch"
#line 621 "dchop0.ch"
                                                                    if ( x && !strcmp(BrainyValue(x), "0") ) {
#line 621 "dchop0.ch"
#line 622 "dchop0.ch"
                                                                                                                    replacetree(father, rank, sontree(for_elem, 2));
#line 622 "dchop0.ch"
#line 623 "dchop0.ch"
                                                                                                                    modified =  true ;
#line 623 "dchop0.ch"
#line 624 "dchop0.ch"
                                                                                                                    locModified =  true ;
#line 624 "dchop0.ch"
#line 625 "dchop0.ch"
                                                                                                                    
#line 625 "dchop0.ch"
#line 625 "dchop0.ch"
                                                                                                                  } else 
#line 625 "dchop0.ch"
                                                                    if ( y && !strcmp(BrainyValue(y), "0") ) {
#line 625 "dchop0.ch"
#line 626 "dchop0.ch"
                                                                                                                    replacetree(father, rank, sontree(for_elem, 1));
#line 626 "dchop0.ch"
#line 627 "dchop0.ch"
                                                                                                                    modified =  true ;
#line 627 "dchop0.ch"
#line 628 "dchop0.ch"
                                                                                                                    locModified =  true ;
#line 628 "dchop0.ch"
#line 629 "dchop0.ch"
                                                                                                                    
#line 629 "dchop0.ch"
#line 629 "dchop0.ch"
                                                                                                                  }
#line 629 "dchop0.ch"
#line 630 "dchop0.ch"
                                                                    if ( locModified ) 
#line 630 "dchop0.ch"
#line 631 "dchop0.ch"
                                                                        it.Current(father);
#line 631 "dchop0.ch"
#line 632 "dchop0.ch"
                                                                    
#line 632 "dchop0.ch"
#line 632 "dchop0.ch"
                                                                   }
#line 632 "dchop0.ch"
#line 633 "dchop0.ch"
                                                    break ;
                                                    
#line 633 "dchop0.ch"
#line 634 "dchop0.ch"
                                                    
#line 634 "dchop0.ch"
#line 634 "dchop0.ch"
                                                }
                                                
#line 634 "dchop0.ch"
#line 634 "dchop0.ch"
                                                goto _Case433 ;
                                                
#line 634 "dchop0.ch"
#line 636 "dchop0.ch"
                                            case cplus::NOT : 
#line 636 "dchop0.ch"
#line 636 "dchop0.ch"
                                            _Case433 : 
#line 636 "dchop0.ch"
#line 636 "dchop0.ch"
                                                ;
#line 636 "dchop0.ch"
#line 636 "dchop0.ch"
                                                {
#line 636 "dchop0.ch"
#line 637 "dchop0.ch"
                                                    PTREE   father = (PTREE)0 ;
#line 637 "dchop0.ch"
                                                    
#line 637 "dchop0.ch"
#line 638 "dchop0.ch"
                                                    PTREE   exp ;
#line 638 "dchop0.ch"
                                                    
#line 638 "dchop0.ch"
#line 637 "dchop0.ch"
                                                    (father=FatherTree(for_elem));
#line 637 "dchop0.ch"
                                                    
#line 637 "dchop0.ch"
#line 639 "dchop0.ch"
                                                    if ( father ) {
#line 639 "dchop0.ch"
#line 640 "dchop0.ch"
                                                                    if ( ((_inter = (PPTREE)for_elem,1) && 
#line 640 "dchop0.ch"
                                                                            (NumberTree(_inter) == cplus::NOT) &&
#line 640 "dchop0.ch"
                                                                            (_retVal[1]=((_storeVal[1]=_inter,_inter=SonTree(_inter,1),1) &&
#line 640 "dchop0.ch"
                                                                                (NumberTree(_inter) == cplus::NOT) &&
#line 640 "dchop0.ch"
                                                                                ((exp=SonTree(_inter,1)),1) &&
#line 640 "dchop0.ch"
                                                                                1),
#line 640 "dchop0.ch"
                                                                                (_inter=_storeVal[1],1),_retVal[1]) &&
#line 640 "dchop0.ch"
                                                                            1) ) {
#line 640 "dchop0.ch"
#line 641 "dchop0.ch"
                                                                                    {
#line 641 "dchop0.ch"
                                                                                        PPTREE _ptTree0= (PPTREE) 0,_sonTree0= (PPTREE) 0 ;
#line 641 "dchop0.ch"
                                                                                        if (_ptTree0= fathertree(for_elem)) {
#line 641 "dchop0.ch"
                                                                                            int rank = ranktree(for_elem);
#line 641 "dchop0.ch"
                                                                                            ReplaceTree(_ptTree0,rank,exp);
#line 641 "dchop0.ch"
                                                                                        }
#line 641 "dchop0.ch"
                                                                                    }
#line 641 "dchop0.ch"
                                                                                    
#line 641 "dchop0.ch"
#line 642 "dchop0.ch"
                                                                                    it.Current(father);
#line 642 "dchop0.ch"
#line 643 "dchop0.ch"
                                                                                    modified =  true ;
#line 643 "dchop0.ch"
#line 644 "dchop0.ch"
                                                                                    
#line 644 "dchop0.ch"
#line 644 "dchop0.ch"
                                                                                 }
#line 644 "dchop0.ch"
#line 645 "dchop0.ch"
                                                                    
#line 645 "dchop0.ch"
#line 645 "dchop0.ch"
                                                                   }
#line 645 "dchop0.ch"
#line 646 "dchop0.ch"
                                                    break ;
                                                    
#line 646 "dchop0.ch"
#line 647 "dchop0.ch"
                                                    
#line 647 "dchop0.ch"
#line 647 "dchop0.ch"
                                                }
                                                
#line 647 "dchop0.ch"
#line 647 "dchop0.ch"
                                                goto _Case434 ;
                                                
#line 647 "dchop0.ch"
#line 649 "dchop0.ch"
                                            case cplus::EXP : 
#line 649 "dchop0.ch"
#line 649 "dchop0.ch"
                                            _Case434 : 
#line 649 "dchop0.ch"
#line 649 "dchop0.ch"
                                                ;
#line 649 "dchop0.ch"
#line 649 "dchop0.ch"
                                                {
#line 649 "dchop0.ch"
#line 650 "dchop0.ch"
                                                    PTREE   father = (PTREE)0 ;
#line 650 "dchop0.ch"
                                                    
#line 650 "dchop0.ch"
#line 650 "dchop0.ch"
                                                    (father=FatherTree(for_elem));
#line 650 "dchop0.ch"
                                                    
#line 650 "dchop0.ch"
#line 651 "dchop0.ch"
                                                    if ( ((_inter = (PPTREE)father,1) && 
#line 651 "dchop0.ch"
                                                            (NumberTree(_inter) == cplus::CAST) &&
#line 651 "dchop0.ch"
                                                            1) || ( _inter = 
#line 651 "dchop0.ch"
                                                                    FatherTree(father),((_inter = (PPTREE)_inter,1) && 
#line 651 "dchop0.ch"
                                                                                            (NumberTree(_inter) == cplus::PARAM_TYPE) &&
#line 651 "dchop0.ch"
                                                                                            1)) || ((_inter = (PPTREE)father,1) && 
#line 651 "dchop0.ch"
                                                                                                        (NumberTree(_inter) == LIST) &&
#line 651 "dchop0.ch"
                                                                                                        1) || (!father) ) 
#line 651 "dchop0.ch"
#line 652 "dchop0.ch"
                                                        break ;
                                                    
#line 652 "dchop0.ch"
#line 655 "dchop0.ch"
                                                    if ( ((_inter = (PPTREE)father,1) && 
#line 655 "dchop0.ch"
                                                            (NumberTree(_inter) == cplus::EXP_LIST) &&
#line 655 "dchop0.ch"
                                                            1) && ranktree(for_elem) == 1 ) 
#line 655 "dchop0.ch"
#line 656 "dchop0.ch"
                                                        break ;
                                                    
#line 656 "dchop0.ch"
#line 657 "dchop0.ch"
                                                    PTREE   son = (PTREE)0 ;
#line 657 "dchop0.ch"
                                                    
#line 657 "dchop0.ch"
#line 657 "dchop0.ch"
                                                    (son=for_elem);
#line 657 "dchop0.ch"
                                                    
#line 657 "dchop0.ch"
#line 658 "dchop0.ch"
                                                    (son=son [1]);
#line 658 "dchop0.ch"
                                                    
#line 658 "dchop0.ch"
#line 662 "dchop0.ch"
                                                    if ( IsAff(son) || ((_inter = (PPTREE)son,1) && 
#line 662 "dchop0.ch"
                                                                            (NumberTree(_inter) == cplus::CAST) &&
#line 662 "dchop0.ch"
                                                                            1) ) 
#line 662 "dchop0.ch"
#line 663 "dchop0.ch"
                                                        break ;
                                                    
#line 663 "dchop0.ch"
#line 664 "dchop0.ch"
                                                    if ( OpPriority(father) < OpPriority(son) ) {
#line 664 "dchop0.ch"
#line 665 "dchop0.ch"
                                                                                                        PTREE   keep = (PTREE)0 ;
#line 665 "dchop0.ch"
                                                                                                        
#line 665 "dchop0.ch"
#line 665 "dchop0.ch"
                                                                                                        (keep=father);
#line 665 "dchop0.ch"
                                                                                                        
#line 665 "dchop0.ch"
#line 666 "dchop0.ch"
                                                                                                        replacetree(father, ranktree(for_elem), son);
#line 666 "dchop0.ch"
#line 667 "dchop0.ch"
                                                                                                        it.Current(keep);
#line 667 "dchop0.ch"
#line 668 "dchop0.ch"
                                                                                                        modified =  true ;
#line 668 "dchop0.ch"
#line 669 "dchop0.ch"
                                                                                                        
#line 669 "dchop0.ch"
#line 669 "dchop0.ch"
                                                                                                    } else 
#line 669 "dchop0.ch"
                                                    if ( OpPriority(father) == OpPriority(son) ) {
#line 669 "dchop0.ch"
#line 670 "dchop0.ch"
                                                                                                        PTREE   keep = (PTREE)0 ;
#line 670 "dchop0.ch"
                                                                                                        
#line 670 "dchop0.ch"
#line 670 "dchop0.ch"
                                                                                                        (keep=father);
#line 670 "dchop0.ch"
                                                                                                        
#line 670 "dchop0.ch"
#line 671 "dchop0.ch"
                                                                                                        switch ( treearity(keep) ) {
#line 671 "dchop0.ch"
#line 672 "dchop0.ch"
                                                                                                            case 2 : 
#line 672 "dchop0.ch"
#line 673 "dchop0.ch"
                                                                                                                if ( ranktree(for_elem) == 1 && OpAssociativity(keep) == LEFT_TO_RIGHT || ranktree(for_elem) == 2 && OpAssociativity(keep) == RIGHT_TO_LEFT ) {
#line 673 "dchop0.ch"
#line 674 "dchop0.ch"
                                                                                                                                                                                                                                                                          replacetree(keep, ranktree(for_elem), sontree(for_elem, 1));
#line 674 "dchop0.ch"
#line 675 "dchop0.ch"
                                                                                                                                                                                                                                                                          it.Current(keep);
#line 675 "dchop0.ch"
#line 676 "dchop0.ch"
                                                                                                                                                                                                                                                                          modified =  true ;
#line 676 "dchop0.ch"
#line 677 "dchop0.ch"
                                                                                                                                                                                                                                                                          
#line 677 "dchop0.ch"
#line 677 "dchop0.ch"
                                                                                                                                                                                                                                                                          }
#line 677 "dchop0.ch"
#line 678 "dchop0.ch"
                                                                                                                break ;
                                                                                                                
#line 678 "dchop0.ch"
#line 679 "dchop0.ch"
                                                                                                            case 1 : 
#line 679 "dchop0.ch"
#line 680 "dchop0.ch"
                                                                                                                if ( OpAssociativity(keep) == RIGHT_TO_LEFT ) {
#line 680 "dchop0.ch"
#line 681 "dchop0.ch"
                                                                                                                                                                    if ( !(((_inter = (PPTREE)keep,1) && 
#line 681 "dchop0.ch"
                                                                                                                                                                                (NumberTree(_inter) == cplus::AINCR) &&
#line 681 "dchop0.ch"
                                                                                                                                                                                1)) && !(((_inter = (PPTREE)keep,1) && 
#line 681 "dchop0.ch"
                                                                                                                                                                                           (NumberTree(_inter) == cplus::ADECR) &&
#line 681 "dchop0.ch"
                                                                                                                                                                                           1)) ) {
#line 681 "dchop0.ch"
#line 682 "dchop0.ch"
                                                                                                                                                                                                 replacetree(keep, 1, sontree(for_elem, 1));
#line 682 "dchop0.ch"
#line 683 "dchop0.ch"
                                                                                                                                                                                                 it.Current(keep);
#line 683 "dchop0.ch"
#line 684 "dchop0.ch"
                                                                                                                                                                                                 modified =  true ;
#line 684 "dchop0.ch"
#line 685 "dchop0.ch"
                                                                                                                                                                                                 
#line 685 "dchop0.ch"
#line 685 "dchop0.ch"
                                                                                                                                                                                                 }
#line 685 "dchop0.ch"
#line 686 "dchop0.ch"
                                                                                                                                                                    
#line 686 "dchop0.ch"
#line 686 "dchop0.ch"
                                                                                                                                                                 }
#line 686 "dchop0.ch"
#line 687 "dchop0.ch"
                                                                                                                break ;
                                                                                                                
#line 687 "dchop0.ch"
#line 688 "dchop0.ch"
                                                                                                            default : 
#line 688 "dchop0.ch"
#line 688 "dchop0.ch"
                                                                                                                break ;
                                                                                                                
#line 688 "dchop0.ch"
                                                                                                        }
#line 688 "dchop0.ch"
                                                                                                        
#line 688 "dchop0.ch"
#line 690 "dchop0.ch"
                                                                                                        
#line 690 "dchop0.ch"
#line 690 "dchop0.ch"
                                                                                                     }
#line 690 "dchop0.ch"
#line 691 "dchop0.ch"
                                                    break ;
                                                    
#line 691 "dchop0.ch"
#line 692 "dchop0.ch"
                                                    
#line 692 "dchop0.ch"
#line 692 "dchop0.ch"
                                                }
                                                
#line 692 "dchop0.ch"
#line 692 "dchop0.ch"
                                                goto _Case435 ;
                                                
#line 692 "dchop0.ch"
#line 692 "dchop0.ch"
                                            case cplus::WHILE : 
#line 692 "dchop0.ch"
#line 692 "dchop0.ch"
                                                (cond=SonTree(for_elem, 1));
#line 692 "dchop0.ch"
                                                
#line 692 "dchop0.ch"
#line 692 "dchop0.ch"
                                                (stat1=SonTree(for_elem, 2));
#line 692 "dchop0.ch"
                                                
#line 692 "dchop0.ch"
#line 692 "dchop0.ch"
                                            _Case435 : 
#line 692 "dchop0.ch"
#line 692 "dchop0.ch"
                                                ;
#line 692 "dchop0.ch"
#line 692 "dchop0.ch"
                                                goto _Case436 ;
                                                
#line 692 "dchop0.ch"
#line 695 "dchop0.ch"
                                            case cplus::DO : 
#line 695 "dchop0.ch"
#line 695 "dchop0.ch"
                                                (stat1=SonTree(for_elem, 1));
#line 695 "dchop0.ch"
                                                
#line 695 "dchop0.ch"
#line 695 "dchop0.ch"
                                                (cond=SonTree(for_elem, 2));
#line 695 "dchop0.ch"
                                                
#line 695 "dchop0.ch"
#line 695 "dchop0.ch"
                                            _Case436 : 
#line 695 "dchop0.ch"
#line 695 "dchop0.ch"
                                                ;
#line 695 "dchop0.ch"
#line 695 "dchop0.ch"
                                                {
#line 695 "dchop0.ch"
#line 696 "dchop0.ch"
                                                    stat2 = (PPTREE) 0 ;
#line 696 "dchop0.ch"
                                                    
#line 696 "dchop0.ch"
#line 697 "dchop0.ch"
                                                    
#line 697 "dchop0.ch"
#line 697 "dchop0.ch"
                                                }
                                                
#line 697 "dchop0.ch"
#line 697 "dchop0.ch"
                                                goto _Case437 ;
                                                
#line 697 "dchop0.ch"
#line 699 "dchop0.ch"
                                            case cplus::IF : 
#line 699 "dchop0.ch"
#line 699 "dchop0.ch"
                                                (cond=SonTree(for_elem, 1));
#line 699 "dchop0.ch"
                                                
#line 699 "dchop0.ch"
#line 699 "dchop0.ch"
                                                (stat1=SonTree(for_elem, 2));
#line 699 "dchop0.ch"
                                                
#line 699 "dchop0.ch"
#line 699 "dchop0.ch"
                                                (stat2=SonTree(for_elem, 3));
#line 699 "dchop0.ch"
                                                
#line 699 "dchop0.ch"
#line 699 "dchop0.ch"
                                            _Case437 : 
#line 699 "dchop0.ch"
#line 699 "dchop0.ch"
                                                ;
#line 699 "dchop0.ch"
#line 699 "dchop0.ch"
                                                {
#line 699 "dchop0.ch"
#line 700 "dchop0.ch"
                                                    if ( clean_tree(cond, false) ) 
#line 700 "dchop0.ch"
#line 701 "dchop0.ch"
                                                        modified =  true ;
#line 701 "dchop0.ch"
#line 702 "dchop0.ch"
                                                    if ( clean_tree(stat1, true) ) 
#line 702 "dchop0.ch"
#line 703 "dchop0.ch"
                                                        modified =  true ;
#line 703 "dchop0.ch"
#line 704 "dchop0.ch"
                                                    if ( !((!stat2)) ) {
#line 704 "dchop0.ch"
#line 705 "dchop0.ch"
                                                                            if ( clean_tree(stat2, true) ) 
#line 705 "dchop0.ch"
#line 706 "dchop0.ch"
                                                                                modified =  true ;
#line 706 "dchop0.ch"
#line 707 "dchop0.ch"
                                                                            
#line 707 "dchop0.ch"
#line 707 "dchop0.ch"
                                                                         }
#line 707 "dchop0.ch"
#line 708 "dchop0.ch"
                                                    it.SkipSon(1);
#line 708 "dchop0.ch"
#line 709 "dchop0.ch"
                                                    
#line 709 "dchop0.ch"
#line 709 "dchop0.ch"
                                                }
                                                
#line 709 "dchop0.ch"
#line 710 "dchop0.ch"
                                                break ;
                                                
#line 710 "dchop0.ch"
#line 712 "dchop0.ch"
                                            case cplus::FOR : 
#line 712 "dchop0.ch"
#line 712 "dchop0.ch"
                                                (cond1=SonTree(for_elem, 1));
#line 712 "dchop0.ch"
                                                
#line 712 "dchop0.ch"
#line 712 "dchop0.ch"
                                                (cond=SonTree(for_elem, 2));
#line 712 "dchop0.ch"
                                                
#line 712 "dchop0.ch"
#line 712 "dchop0.ch"
                                                (cond2=SonTree(for_elem, 3));
#line 712 "dchop0.ch"
                                                
#line 712 "dchop0.ch"
#line 712 "dchop0.ch"
                                                (stat1=SonTree(for_elem, 4));
#line 712 "dchop0.ch"
                                                
#line 712 "dchop0.ch"
#line 712 "dchop0.ch"
                                            _Case438 : 
#line 712 "dchop0.ch"
#line 712 "dchop0.ch"
                                                ;
#line 712 "dchop0.ch"
#line 712 "dchop0.ch"
                                                {
#line 712 "dchop0.ch"
#line 713 "dchop0.ch"
                                                    bool    modified1 ;
                                                    
#line 713 "dchop0.ch"
#line 714 "dchop0.ch"
                                                    if ( clean_tree(cond, false) ) 
#line 714 "dchop0.ch"
#line 715 "dchop0.ch"
                                                        modified =  true ;
#line 715 "dchop0.ch"
#line 716 "dchop0.ch"
                                                    if ( clean_tree(cond1, true) ) 
#line 716 "dchop0.ch"
#line 717 "dchop0.ch"
                                                        modified =  true ;
#line 717 "dchop0.ch"
#line 718 "dchop0.ch"
                                                    if ( clean_tree(cond2, true) ) 
#line 718 "dchop0.ch"
#line 719 "dchop0.ch"
                                                        modified =  true ;
#line 719 "dchop0.ch"
#line 720 "dchop0.ch"
                                                    if ( clean_tree(stat1, true) ) 
#line 720 "dchop0.ch"
#line 721 "dchop0.ch"
                                                        modified =  true ;
#line 721 "dchop0.ch"
#line 722 "dchop0.ch"
                                                    it.SkipSon(1);
#line 722 "dchop0.ch"
#line 723 "dchop0.ch"
                                                    
#line 723 "dchop0.ch"
#line 723 "dchop0.ch"
                                                }
                                                
#line 723 "dchop0.ch"
#line 724 "dchop0.ch"
                                                break ;
                                                
#line 724 "dchop0.ch"
#line 724 "dchop0.ch"
                                            case cplus::AFF : 
#line 724 "dchop0.ch"
#line 724 "dchop0.ch"
                                            _Case439 : 
#line 724 "dchop0.ch"
#line 724 "dchop0.ch"
                                                ;
#line 724 "dchop0.ch"
#line 724 "dchop0.ch"
                                                goto _Case440 ;
                                                
#line 724 "dchop0.ch"
#line 724 "dchop0.ch"
                                            case cplus::MUL_AFF : 
#line 724 "dchop0.ch"
#line 724 "dchop0.ch"
                                            _Case440 : 
#line 724 "dchop0.ch"
#line 724 "dchop0.ch"
                                                ;
#line 724 "dchop0.ch"
#line 724 "dchop0.ch"
                                                goto _Case441 ;
                                                
#line 724 "dchop0.ch"
#line 724 "dchop0.ch"
                                            case cplus::DIV_AFF : 
#line 724 "dchop0.ch"
#line 724 "dchop0.ch"
                                            _Case441 : 
#line 724 "dchop0.ch"
#line 724 "dchop0.ch"
                                                ;
#line 724 "dchop0.ch"
#line 724 "dchop0.ch"
                                                goto _Case442 ;
                                                
#line 724 "dchop0.ch"
#line 724 "dchop0.ch"
                                            case cplus::REM_AFF : 
#line 724 "dchop0.ch"
#line 724 "dchop0.ch"
                                            _Case442 : 
#line 724 "dchop0.ch"
#line 724 "dchop0.ch"
                                                ;
#line 724 "dchop0.ch"
#line 724 "dchop0.ch"
                                                goto _Case443 ;
                                                
#line 724 "dchop0.ch"
#line 724 "dchop0.ch"
                                            case cplus::MIN_AFF : 
#line 724 "dchop0.ch"
#line 724 "dchop0.ch"
                                            _Case443 : 
#line 724 "dchop0.ch"
#line 724 "dchop0.ch"
                                                ;
#line 724 "dchop0.ch"
#line 724 "dchop0.ch"
                                                goto _Case444 ;
                                                
#line 724 "dchop0.ch"
#line 724 "dchop0.ch"
                                            case cplus::PLU_AFF : 
#line 724 "dchop0.ch"
#line 724 "dchop0.ch"
                                            _Case444 : 
#line 724 "dchop0.ch"
#line 724 "dchop0.ch"
                                                ;
#line 724 "dchop0.ch"
#line 724 "dchop0.ch"
                                                goto _Case445 ;
                                                
#line 724 "dchop0.ch"
#line 724 "dchop0.ch"
                                            case cplus::LSH_AFF : 
#line 724 "dchop0.ch"
#line 724 "dchop0.ch"
                                            _Case445 : 
#line 724 "dchop0.ch"
#line 724 "dchop0.ch"
                                                ;
#line 724 "dchop0.ch"
#line 724 "dchop0.ch"
                                                goto _Case446 ;
                                                
#line 724 "dchop0.ch"
#line 724 "dchop0.ch"
                                            case cplus::RSH_AFF : 
#line 724 "dchop0.ch"
#line 724 "dchop0.ch"
                                            _Case446 : 
#line 724 "dchop0.ch"
#line 724 "dchop0.ch"
                                                ;
#line 724 "dchop0.ch"
#line 724 "dchop0.ch"
                                                goto _Case447 ;
                                                
#line 724 "dchop0.ch"
#line 724 "dchop0.ch"
                                            case cplus::AND_AFF : 
#line 724 "dchop0.ch"
#line 724 "dchop0.ch"
                                            _Case447 : 
#line 724 "dchop0.ch"
#line 724 "dchop0.ch"
                                                ;
#line 724 "dchop0.ch"
#line 724 "dchop0.ch"
                                                goto _Case448 ;
                                                
#line 724 "dchop0.ch"
#line 724 "dchop0.ch"
                                            case cplus::OR_AFF : 
#line 724 "dchop0.ch"
#line 724 "dchop0.ch"
                                            _Case448 : 
#line 724 "dchop0.ch"
#line 724 "dchop0.ch"
                                                ;
#line 724 "dchop0.ch"
#line 724 "dchop0.ch"
                                                goto _Case449 ;
                                                
#line 724 "dchop0.ch"
#line 736 "dchop0.ch"
                                            case cplus::XOR_AFF : 
#line 736 "dchop0.ch"
#line 736 "dchop0.ch"
                                            _Case449 : 
#line 736 "dchop0.ch"
#line 736 "dchop0.ch"
                                                ;
#line 736 "dchop0.ch"
#line 736 "dchop0.ch"
                                                if ( !ignoreAff ) {
#line 736 "dchop0.ch"
#line 737 "dchop0.ch"
                                                                        PTREE   elem (for_elem) ;
#line 737 "dchop0.ch"
                                                                        
#line 737 "dchop0.ch"
#line 738 "dchop0.ch"
                                                                        PTREE   father ;
#line 738 "dchop0.ch"
                                                                        
#line 738 "dchop0.ch"
#line 739 "dchop0.ch"
                                                                        (father=FatherTree(elem));
#line 739 "dchop0.ch"
                                                                        
#line 739 "dchop0.ch"
#line 742 "dchop0.ch"
                                                                        if ( ((_inter = (PPTREE)father,1) && 
#line 742 "dchop0.ch"
                                                                                (NumberTree(_inter) == cplus::EXP) &&
#line 742 "dchop0.ch"
                                                                                1) ) 
#line 742 "dchop0.ch"
#line 743 "dchop0.ch"
                                                                            break ;
                                                                        
#line 743 "dchop0.ch"
#line 746 "dchop0.ch"
                                                                        if ( !((!father)) ) {
#line 746 "dchop0.ch"
#line 747 "dchop0.ch"
                                                                                                unsigned int   rank = elem.RankTree();
                                                                                                
#line 747 "dchop0.ch"
#line 748 "dchop0.ch"
                                                                                                PTREE   rep = (PTREE)0 ;
#line 748 "dchop0.ch"
                                                                                                
#line 748 "dchop0.ch"
#line 748 "dchop0.ch"
                                                                                                {
#line 748 "dchop0.ch"
                                                                                                    PPTREE _ptTree0= (PPTREE) 0,_ptRes0= (PPTREE) 0;
#line 748 "dchop0.ch"
                                                                                                    _ptRes0 = MakeTree(cplus::EXP, 1);
#line 748 "dchop0.ch"
                                                                                                    ReplaceTree(_ptRes0, 1, elem);
#line 748 "dchop0.ch"
                                                                                                    rep = _ptRes0;
#line 748 "dchop0.ch"
                                                                                                }
#line 748 "dchop0.ch"
                                                                                                
#line 748 "dchop0.ch"
#line 749 "dchop0.ch"
                                                                                                replacetree(father, rank, rep);
#line 749 "dchop0.ch"
#line 750 "dchop0.ch"
                                                                                                modified =  true ;
#line 750 "dchop0.ch"
#line 751 "dchop0.ch"
                                                                                                
#line 751 "dchop0.ch"
#line 751 "dchop0.ch"
                                                                                              }
#line 751 "dchop0.ch"
#line 752 "dchop0.ch"
                                                                        
#line 752 "dchop0.ch"
#line 752 "dchop0.ch"
                                                                    }
#line 752 "dchop0.ch"
#line 753 "dchop0.ch"
                                                break ;
                                                
#line 753 "dchop0.ch"
                                        }
#line 753 "dchop0.ch"
                                        
#line 753 "dchop0.ch"
#line 755 "dchop0.ch"
                                        
#line 755 "dchop0.ch"
#line 755 "dchop0.ch"
                                    }
#line 755 "dchop0.ch"
#line 756 "dchop0.ch"
    return modified ;
    
#line 756 "dchop0.ch"
#line 757 "dchop0.ch"
    
#line 757 "dchop0.ch"
#line 757 "dchop0.ch"
}
#line 757 "dchop0.ch"

#line 757 "dchop0.ch"
#line 757 "dchop0.ch"
static void dchop0_Anchor () { int i = 1;} 
#line 757 "dchop0.ch"
/*Well done my boy */ 
#line 757 "dchop0.ch"
