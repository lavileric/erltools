/*************************************************************************/
/*                                                                       */
/*        Produced by MetaGen version 2.0  -    1989-2006                 */
/*       Syntaxic Analyzer Meta Generator developped by                  */
/*                  Eric Lavillonniere                                   */
/*                                                                       */
/*************************************************************************/

#include "token.h"
#include "chopb.h"


#line 311 "chopb.met"
PPTREE chopb::shift_expression ( int error_free)
#line 311 "chopb.met"
{
#line 311 "chopb.met"
    PFILE_POSITION _filePosition = (PFILE_POSITION) 0;

#line 311 "chopb.met"
    int _value,_nbPre = 0 ;
#line 311 "chopb.met"
    PCOMM_ELEM _ptPreComm = ((tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1))),listComm?LookComm(&_nbPre):(_funcLevel++,(PCOMM_ELEM)0));
#line 311 "chopb.met"
    int _Debug = TRACE_RULE("shift_expression",TRACE_ENTER,(PPTREE)0);
#line 311 "chopb.met"
    PPTREE lastTree = _lastTree,_retValue ;
#line 311 "chopb.met"
#line 311 "chopb.met"
    PPTREE expTree = (PPTREE) 0;
#line 311 "chopb.met"
#line 313 "chopb.met"
    if ( (expTree=NQUICK_CALL(_Tak(additive_expression)(error_free), 3, chopb))== (PPTREE) -1 ) {
#line 313 "chopb.met"
        MulFreeTree(1,expTree);
        PROG_EXIT(shift_expression_exit,"shift_expression")
#line 313 "chopb.met"
    }
#line 313 "chopb.met"
#line 314 "chopb.met"
    while (((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN( INFEINFE,"<<")) || 
#line 314 "chopb.met"
          (((! (inMakeTree)) && 
#line 314 "chopb.met"
           ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN( SUPESUPE,">>"))))) { 
#line 314 "chopb.met"
#line 315 "chopb.met"
        (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 315 "chopb.met"
        switch( lexEl.Value) {
#line 315 "chopb.met"
#line 316 "chopb.met"
            case INFEINFE : 
#line 316 "chopb.met"
                tokenAhead = 0 ;
#line 316 "chopb.met"
                CommTerm();
#line 316 "chopb.met"
#line 316 "chopb.met"
                {
#line 316 "chopb.met"
                    PPTREE _ptTree0=0,_ptRes0=0;
#line 316 "chopb.met"
                    _ptRes0= MakeTree(LSHI, 2);
#line 316 "chopb.met"
                    ReplaceTree(_ptRes0, 1, expTree );
#line 316 "chopb.met"
                    if ( (_ptTree0=NQUICK_CALL(_Tak(additive_expression)(error_free), 3, chopb))== (PPTREE) -1 ) {
#line 316 "chopb.met"
                        MulFreeTree(3,_ptRes0,_ptTree0,expTree);
                        PROG_EXIT(shift_expression_exit,"shift_expression")
#line 316 "chopb.met"
                    }
#line 316 "chopb.met"
                    ReplaceTree(_ptRes0, 2, _ptTree0);
#line 316 "chopb.met"
                    expTree=_ptRes0;
#line 316 "chopb.met"
                }
#line 316 "chopb.met"
                break;
#line 316 "chopb.met"
#line 317 "chopb.met"
            case SUPESUPE : 
#line 317 "chopb.met"
                tokenAhead = 0 ;
#line 317 "chopb.met"
                CommTerm();
#line 317 "chopb.met"
#line 317 "chopb.met"
                {
#line 317 "chopb.met"
                    PPTREE _ptTree0=0,_ptRes0=0;
#line 317 "chopb.met"
                    _ptRes0= MakeTree(RSHI, 2);
#line 317 "chopb.met"
                    ReplaceTree(_ptRes0, 1, expTree );
#line 317 "chopb.met"
                    if ( (_ptTree0=NQUICK_CALL(_Tak(additive_expression)(error_free), 3, chopb))== (PPTREE) -1 ) {
#line 317 "chopb.met"
                        MulFreeTree(3,_ptRes0,_ptTree0,expTree);
                        PROG_EXIT(shift_expression_exit,"shift_expression")
#line 317 "chopb.met"
                    }
#line 317 "chopb.met"
                    ReplaceTree(_ptRes0, 2, _ptTree0);
#line 317 "chopb.met"
                    expTree=_ptRes0;
#line 317 "chopb.met"
                }
#line 317 "chopb.met"
                break;
#line 317 "chopb.met"
            default :
#line 317 "chopb.met"
                MulFreeTree(1,expTree);
                CASE_EXIT(shift_expression_exit,"either << or >>")
#line 317 "chopb.met"
                break;
#line 317 "chopb.met"
        }
#line 317 "chopb.met"
    } 
#line 317 "chopb.met"
#line 319 "chopb.met"
    {
#line 319 "chopb.met"
        _retValue = expTree ;
#line 319 "chopb.met"
        goto shift_expression_ret;
#line 319 "chopb.met"
        
#line 319 "chopb.met"
    }
#line 319 "chopb.met"
#line 319 "chopb.met"
#line 319 "chopb.met"

#line 320 "chopb.met"
(tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 320 "chopb.met"
if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,(PPTREE) 0,lastTree); else {_lastTree=(PPTREE)0;_funcLevel--;}
#line 320 "chopb.met"
return((PPTREE) 0);
#line 320 "chopb.met"

#line 320 "chopb.met"
shift_expression_exit :
#line 320 "chopb.met"

#line 320 "chopb.met"
    _Debug = TRACE_RULE("shift_expression",TRACE_EXIT,(PPTREE)0);
#line 320 "chopb.met"
    _funcLevel--;
#line 320 "chopb.met"
    return((PPTREE) -1) ;
#line 320 "chopb.met"

#line 320 "chopb.met"
shift_expression_ret :
#line 320 "chopb.met"
    
#line 320 "chopb.met"
    _Debug = TRACE_RULE("shift_expression",TRACE_RETURN,_retValue);
#line 320 "chopb.met"
    (tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 320 "chopb.met"
    if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,_retValue,lastTree); else {_lastTree=_retValue;_funcLevel--;}
#line 320 "chopb.met"
    return _retValue ;
#line 320 "chopb.met"
}
#line 320 "chopb.met"

#line 320 "chopb.met"
#line 485 "chopb.met"
PPTREE chopb::statement ( int error_free)
#line 485 "chopb.met"
{
#line 485 "chopb.met"
    PFILE_POSITION _filePosition = (PFILE_POSITION) 0;

#line 485 "chopb.met"
    int _value,_nbPre = 0 ;
#line 485 "chopb.met"
    PCOMM_ELEM _ptPreComm = ((tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1))),listComm?LookComm(&_nbPre):(_funcLevel++,(PCOMM_ELEM)0));
#line 485 "chopb.met"
    int _Debug = TRACE_RULE("statement",TRACE_ENTER,(PPTREE)0);
#line 485 "chopb.met"
    PPTREE lastTree = _lastTree,_retValue ;
#line 485 "chopb.met"
#line 485 "chopb.met"
    PPTREE _addlist1 = (PPTREE) 0;
#line 485 "chopb.met"
#line 485 "chopb.met"
    PPTREE statTree = (PPTREE) 0,inter = (PPTREE) 0,list = (PPTREE) 0;
#line 485 "chopb.met"
#line 487 "chopb.met"
    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 487 "chopb.met"
    switch( lexEl.Value) {
#line 487 "chopb.met"
#line 490 "chopb.met"
        case ARRO : 
#line 490 "chopb.met"
            tokenAhead = 0 ;
#line 490 "chopb.met"
            CommTerm();
#line 490 "chopb.met"
#line 489 "chopb.met"
#line 490 "chopb.met"
            {
#line 490 "chopb.met"
                PPTREE _ptTree0=0,_ptRes0=0;
#line 490 "chopb.met"
                _ptRes0= MakeTree(ARRO, 1);
#line 490 "chopb.met"
                {
#line 490 "chopb.met"
                    PPTREE _ptTree1=0,_ptRes1=0;
#line 490 "chopb.met"
                    _ptRes1= MakeTree(IDENT, 1);
#line 490 "chopb.met"
                    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 490 "chopb.met"
                    if ( ! TERM_OR_META(IDENT,"IDENT") || !(BUILD_TERM_META(_ptTree1))) {
#line 490 "chopb.met"
                        MulFreeTree(8,_ptRes1,_ptTree1,_ptRes0,_ptTree0,_addlist1,inter,list,statTree);
                        TOKEN_EXIT(statement_exit,"IDENT")
#line 490 "chopb.met"
                    } else {
#line 490 "chopb.met"
                        tokenAhead = 0 ;
#line 490 "chopb.met"
                    }
#line 490 "chopb.met"
                    ReplaceTree(_ptRes1, 1, _ptTree1);
#line 490 "chopb.met"
                    _ptTree0=_ptRes1;
#line 490 "chopb.met"
                }
#line 490 "chopb.met"
                ReplaceTree(_ptRes0, 1, _ptTree0);
#line 490 "chopb.met"
                statTree=_ptRes0;
#line 490 "chopb.met"
            }
#line 490 "chopb.met"
#line 491 "chopb.met"
            if ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN(PVIR,";") && (tokenAhead = 0,CommTerm(),1)){
#line 491 "chopb.met"
#line 491 "chopb.met"
            }
#line 491 "chopb.met"
#line 491 "chopb.met"
            break;
#line 491 "chopb.met"
#line 496 "chopb.met"
        case AOUVAOUV : 
#line 496 "chopb.met"
            tokenAhead = 0 ;
#line 496 "chopb.met"
            CommTerm();
#line 496 "chopb.met"
#line 495 "chopb.met"
#line 496 "chopb.met"
            if ( (inter=NQUICK_CALL(_Tak(statement)(error_free), 149, chopb))== (PPTREE) -1 ) {
#line 496 "chopb.met"
                MulFreeTree(4,_addlist1,inter,list,statTree);
                PROG_EXIT(statement_exit,"statement")
#line 496 "chopb.met"
            }
#line 496 "chopb.met"
#line 496 "chopb.met"
            _addlist1 = list ;
#line 496 "chopb.met"
#line 497 "chopb.met"
            do {
#line 497 "chopb.met"
#line 498 "chopb.met"
                _addlist1 =AddList(_addlist1 ,inter );
#line 498 "chopb.met"
#line 498 "chopb.met"
                if (list){
#line 498 "chopb.met"
#line 498 "chopb.met"
                    _addlist1 = SonTree (_addlist1 ,2 );
#line 498 "chopb.met"
                } else {
#line 498 "chopb.met"
#line 498 "chopb.met"
                    list = _addlist1 ;
#line 498 "chopb.met"
                }
#line 498 "chopb.met"
#line 499 "chopb.met"
                if ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN(PVIR,";") && (tokenAhead = 0,CommTerm(),1)){
#line 499 "chopb.met"
#line 499 "chopb.met"
                }
#line 499 "chopb.met"
#line 499 "chopb.met"
#line 501 "chopb.met"
            } while ( !(! (NPUSH_CALL_AFF_VERIF(inter = ,_Tak(statement), 149, chopb)))) ;
#line 501 "chopb.met"
#line 502 "chopb.met"
            {
#line 502 "chopb.met"
                PPTREE _ptRes0=0;
#line 502 "chopb.met"
                _ptRes0= MakeTree(ALINEA, 1);
#line 502 "chopb.met"
                ReplaceTree(_ptRes0, 1, list );
#line 502 "chopb.met"
                statTree=_ptRes0;
#line 502 "chopb.met"
            }
#line 502 "chopb.met"
#line 503 "chopb.met"
            (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 503 "chopb.met"
            if (  !SEE_TOKEN( AFERAFER,"}}") || !(CommTerm(),1)) {
#line 503 "chopb.met"
                MulFreeTree(4,_addlist1,inter,list,statTree);
                TOKEN_EXIT(statement_exit,"}}")
#line 503 "chopb.met"
            } else {
#line 503 "chopb.met"
                tokenAhead = 0 ;
#line 503 "chopb.met"
            }
#line 503 "chopb.met"
#line 503 "chopb.met"
            break;
#line 503 "chopb.met"
#line 505 "chopb.met"
        case INFESEPASUPE : 
#line 505 "chopb.met"
            tokenAhead = 0 ;
#line 505 "chopb.met"
            CommTerm();
#line 505 "chopb.met"
#line 505 "chopb.met"
            {
#line 505 "chopb.met"
                PPTREE _ptRes0=0;
#line 505 "chopb.met"
                _ptRes0= MakeTree(SEP_AFTER, 0);
#line 505 "chopb.met"
                statTree=_ptRes0;
#line 505 "chopb.met"
            }
#line 505 "chopb.met"
            break;
#line 505 "chopb.met"
#line 506 "chopb.met"
        case INFESEPBSUPE : 
#line 506 "chopb.met"
            tokenAhead = 0 ;
#line 506 "chopb.met"
            CommTerm();
#line 506 "chopb.met"
#line 506 "chopb.met"
            {
#line 506 "chopb.met"
                PPTREE _ptRes0=0;
#line 506 "chopb.met"
                _ptRes0= MakeTree(SEP_BEFORE, 0);
#line 506 "chopb.met"
                statTree=_ptRes0;
#line 506 "chopb.met"
            }
#line 506 "chopb.met"
            break;
#line 506 "chopb.met"
#line 507 "chopb.met"
        case INFESEPOSUPE : 
#line 507 "chopb.met"
            tokenAhead = 0 ;
#line 507 "chopb.met"
            CommTerm();
#line 507 "chopb.met"
#line 507 "chopb.met"
            {
#line 507 "chopb.met"
                PPTREE _ptRes0=0;
#line 507 "chopb.met"
                _ptRes0= MakeTree(SEP_OMIT, 0);
#line 507 "chopb.met"
                statTree=_ptRes0;
#line 507 "chopb.met"
            }
#line 507 "chopb.met"
            break;
#line 507 "chopb.met"
#line 511 "chopb.met"
        case INFE : 
#line 511 "chopb.met"
#line 509 "chopb.met"
#line 510 "chopb.met"
            (tokenAhead == 18|| (formatBeg(),TRACE_LEX(1)));
#line 510 "chopb.met"
            switch( lexEl.Value) {
#line 510 "chopb.met"
#line 511 "chopb.met"
                case META : 
#line 511 "chopb.met"
                case SPACE_BEG : 
#line 511 "chopb.met"
                    tokenAhead = 0 ;
#line 511 "chopb.met"
                    CommTerm();
#line 511 "chopb.met"
#line 512 "chopb.met"
                    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 512 "chopb.met"
                    switch( lexEl.Value) {
#line 512 "chopb.met"
#line 513 "chopb.met"
                        case SUPE : 
#line 513 "chopb.met"
                            tokenAhead = 0 ;
#line 513 "chopb.met"
                            CommTerm();
#line 513 "chopb.met"
#line 513 "chopb.met"
                            {
#line 513 "chopb.met"
                                PPTREE _ptRes0=0;
#line 513 "chopb.met"
                                _ptRes0= MakeTree(SPACE, 1);
#line 513 "chopb.met"
                                statTree=_ptRes0;
#line 513 "chopb.met"
                            }
#line 513 "chopb.met"
                            break;
#line 513 "chopb.met"
#line 516 "chopb.met"
                        case VIRG : 
#line 516 "chopb.met"
                            tokenAhead = 0 ;
#line 516 "chopb.met"
                            CommTerm();
#line 516 "chopb.met"
#line 515 "chopb.met"
#line 516 "chopb.met"
                            {
#line 516 "chopb.met"
                                PPTREE _ptTree0=0,_ptRes0=0;
#line 516 "chopb.met"
                                _ptRes0= MakeTree(SPACE, 1);
#line 516 "chopb.met"
                                {
#line 516 "chopb.met"
                                    PPTREE _ptTree1=0,_ptRes1=0;
#line 516 "chopb.met"
                                    _ptRes1= MakeTree(INTEGER, 1);
#line 516 "chopb.met"
                                    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 516 "chopb.met"
                                    if ( ! TERM_OR_META(INTEGER,"INTEGER") || !(BUILD_TERM_META(_ptTree1))) {
#line 516 "chopb.met"
                                        MulFreeTree(8,_ptRes1,_ptTree1,_ptRes0,_ptTree0,_addlist1,inter,list,statTree);
                                        TOKEN_EXIT(statement_exit,"INTEGER")
#line 516 "chopb.met"
                                    } else {
#line 516 "chopb.met"
                                        tokenAhead = 0 ;
#line 516 "chopb.met"
                                    }
#line 516 "chopb.met"
                                    ReplaceTree(_ptRes1, 1, _ptTree1);
#line 516 "chopb.met"
                                    _ptTree0=_ptRes1;
#line 516 "chopb.met"
                                }
#line 516 "chopb.met"
                                ReplaceTree(_ptRes0, 1, _ptTree0);
#line 516 "chopb.met"
                                statTree=_ptRes0;
#line 516 "chopb.met"
                            }
#line 516 "chopb.met"
#line 517 "chopb.met"
                            (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 517 "chopb.met"
                            if (  !SEE_TOKEN( SUPE,">") || !(CommTerm(),1)) {
#line 517 "chopb.met"
                                MulFreeTree(4,_addlist1,inter,list,statTree);
                                TOKEN_EXIT(statement_exit,">")
#line 517 "chopb.met"
                            } else {
#line 517 "chopb.met"
                                tokenAhead = 0 ;
#line 517 "chopb.met"
                            }
#line 517 "chopb.met"
#line 517 "chopb.met"
                            break;
#line 517 "chopb.met"
                        default :
#line 517 "chopb.met"
                            MulFreeTree(4,_addlist1,inter,list,statTree);
                            CASE_EXIT(statement_exit,"either > or ,")
#line 517 "chopb.met"
                            break;
#line 517 "chopb.met"
                    }
#line 517 "chopb.met"
                    break;
#line 517 "chopb.met"
#line 520 "chopb.met"
                case TAB_BEG : 
#line 520 "chopb.met"
                    tokenAhead = 0 ;
#line 520 "chopb.met"
                    CommTerm();
#line 520 "chopb.met"
#line 521 "chopb.met"
                    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 521 "chopb.met"
                    switch( lexEl.Value) {
#line 521 "chopb.met"
#line 522 "chopb.met"
                        case SUPE : 
#line 522 "chopb.met"
                            tokenAhead = 0 ;
#line 522 "chopb.met"
                            CommTerm();
#line 522 "chopb.met"
#line 522 "chopb.met"
                            {
#line 522 "chopb.met"
                                PPTREE _ptRes0=0;
#line 522 "chopb.met"
                                _ptRes0= MakeTree(TAB, 1);
#line 522 "chopb.met"
                                statTree=_ptRes0;
#line 522 "chopb.met"
                            }
#line 522 "chopb.met"
                            break;
#line 522 "chopb.met"
#line 525 "chopb.met"
                        case VIRG : 
#line 525 "chopb.met"
                            tokenAhead = 0 ;
#line 525 "chopb.met"
                            CommTerm();
#line 525 "chopb.met"
#line 524 "chopb.met"
#line 525 "chopb.met"
                            {
#line 525 "chopb.met"
                                PPTREE _ptTree0=0,_ptRes0=0;
#line 525 "chopb.met"
                                _ptRes0= MakeTree(TAB, 1);
#line 525 "chopb.met"
                                {
#line 525 "chopb.met"
                                    PPTREE _ptTree1=0,_ptRes1=0;
#line 525 "chopb.met"
                                    _ptRes1= MakeTree(INTEGER, 1);
#line 525 "chopb.met"
                                    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 525 "chopb.met"
                                    if ( ! TERM_OR_META(INTEGER,"INTEGER") || !(BUILD_TERM_META(_ptTree1))) {
#line 525 "chopb.met"
                                        MulFreeTree(8,_ptRes1,_ptTree1,_ptRes0,_ptTree0,_addlist1,inter,list,statTree);
                                        TOKEN_EXIT(statement_exit,"INTEGER")
#line 525 "chopb.met"
                                    } else {
#line 525 "chopb.met"
                                        tokenAhead = 0 ;
#line 525 "chopb.met"
                                    }
#line 525 "chopb.met"
                                    ReplaceTree(_ptRes1, 1, _ptTree1);
#line 525 "chopb.met"
                                    _ptTree0=_ptRes1;
#line 525 "chopb.met"
                                }
#line 525 "chopb.met"
                                ReplaceTree(_ptRes0, 1, _ptTree0);
#line 525 "chopb.met"
                                statTree=_ptRes0;
#line 525 "chopb.met"
                            }
#line 525 "chopb.met"
#line 526 "chopb.met"
                            (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 526 "chopb.met"
                            if (  !SEE_TOKEN( SUPE,">") || !(CommTerm(),1)) {
#line 526 "chopb.met"
                                MulFreeTree(4,_addlist1,inter,list,statTree);
                                TOKEN_EXIT(statement_exit,">")
#line 526 "chopb.met"
                            } else {
#line 526 "chopb.met"
                                tokenAhead = 0 ;
#line 526 "chopb.met"
                            }
#line 526 "chopb.met"
#line 526 "chopb.met"
                            break;
#line 526 "chopb.met"
                        default :
#line 526 "chopb.met"
                            MulFreeTree(4,_addlist1,inter,list,statTree);
                            CASE_EXIT(statement_exit,"either > or ,")
#line 526 "chopb.met"
                            break;
#line 526 "chopb.met"
                    }
#line 526 "chopb.met"
                    break;
#line 526 "chopb.met"
#line 529 "chopb.met"
                case NL_BEG : 
#line 529 "chopb.met"
                    tokenAhead = 0 ;
#line 529 "chopb.met"
                    CommTerm();
#line 529 "chopb.met"
#line 530 "chopb.met"
                    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 530 "chopb.met"
                    switch( lexEl.Value) {
#line 530 "chopb.met"
#line 531 "chopb.met"
                        case SUPE : 
#line 531 "chopb.met"
                            tokenAhead = 0 ;
#line 531 "chopb.met"
                            CommTerm();
#line 531 "chopb.met"
#line 531 "chopb.met"
                            {
#line 531 "chopb.met"
                                PPTREE _ptRes0=0;
#line 531 "chopb.met"
                                _ptRes0= MakeTree(NEWLINE, 1);
#line 531 "chopb.met"
                                statTree=_ptRes0;
#line 531 "chopb.met"
                            }
#line 531 "chopb.met"
                            break;
#line 531 "chopb.met"
#line 534 "chopb.met"
                        case VIRG : 
#line 534 "chopb.met"
                            tokenAhead = 0 ;
#line 534 "chopb.met"
                            CommTerm();
#line 534 "chopb.met"
#line 533 "chopb.met"
#line 534 "chopb.met"
                            {
#line 534 "chopb.met"
                                PPTREE _ptTree0=0,_ptRes0=0;
#line 534 "chopb.met"
                                _ptRes0= MakeTree(NEWLINE, 1);
#line 534 "chopb.met"
                                {
#line 534 "chopb.met"
                                    PPTREE _ptTree1=0,_ptRes1=0;
#line 534 "chopb.met"
                                    _ptRes1= MakeTree(INTEGER, 1);
#line 534 "chopb.met"
                                    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 534 "chopb.met"
                                    if ( ! TERM_OR_META(INTEGER,"INTEGER") || !(BUILD_TERM_META(_ptTree1))) {
#line 534 "chopb.met"
                                        MulFreeTree(8,_ptRes1,_ptTree1,_ptRes0,_ptTree0,_addlist1,inter,list,statTree);
                                        TOKEN_EXIT(statement_exit,"INTEGER")
#line 534 "chopb.met"
                                    } else {
#line 534 "chopb.met"
                                        tokenAhead = 0 ;
#line 534 "chopb.met"
                                    }
#line 534 "chopb.met"
                                    ReplaceTree(_ptRes1, 1, _ptTree1);
#line 534 "chopb.met"
                                    _ptTree0=_ptRes1;
#line 534 "chopb.met"
                                }
#line 534 "chopb.met"
                                ReplaceTree(_ptRes0, 1, _ptTree0);
#line 534 "chopb.met"
                                statTree=_ptRes0;
#line 534 "chopb.met"
                            }
#line 534 "chopb.met"
#line 535 "chopb.met"
                            (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 535 "chopb.met"
                            if (  !SEE_TOKEN( SUPE,">") || !(CommTerm(),1)) {
#line 535 "chopb.met"
                                MulFreeTree(4,_addlist1,inter,list,statTree);
                                TOKEN_EXIT(statement_exit,">")
#line 535 "chopb.met"
                            } else {
#line 535 "chopb.met"
                                tokenAhead = 0 ;
#line 535 "chopb.met"
                            }
#line 535 "chopb.met"
#line 535 "chopb.met"
                            break;
#line 535 "chopb.met"
                        default :
#line 535 "chopb.met"
                            MulFreeTree(4,_addlist1,inter,list,statTree);
                            CASE_EXIT(statement_exit,"either > or ,")
#line 535 "chopb.met"
                            break;
#line 535 "chopb.met"
                    }
#line 535 "chopb.met"
                    break;
#line 535 "chopb.met"
                default :
#line 535 "chopb.met"
                    MulFreeTree(4,_addlist1,inter,list,statTree);
                    CASE_EXIT(statement_exit,"either SPACE_BEG or TAB_BEG or NL_BEG")
#line 535 "chopb.met"
                    break;
#line 535 "chopb.met"
            }
#line 535 "chopb.met"
#line 539 "chopb.met"
            if ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN(PVIR,";") && (tokenAhead = 0,CommTerm(),1)){
#line 539 "chopb.met"
#line 539 "chopb.met"
            }
#line 539 "chopb.met"
#line 539 "chopb.met"
            break;
#line 539 "chopb.met"
#line 542 "chopb.met"
        case FOREACH : 
#line 542 "chopb.met"
            tokenAhead = 0 ;
#line 542 "chopb.met"
            CommTerm();
#line 542 "chopb.met"
#line 543 "chopb.met"
#line 544 "chopb.met"
            {
#line 544 "chopb.met"
                PPTREE _ptRes0=0;
#line 544 "chopb.met"
                _ptRes0= MakeTree(FOREACH, 3);
#line 544 "chopb.met"
                statTree=_ptRes0;
#line 544 "chopb.met"
            }
#line 544 "chopb.met"
#line 545 "chopb.met"
            (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 545 "chopb.met"
            if (  !SEE_TOKEN( POUV,"(") || !(CommTerm(),1)) {
#line 545 "chopb.met"
                MulFreeTree(4,_addlist1,inter,list,statTree);
                TOKEN_EXIT(statement_exit,"(")
#line 545 "chopb.met"
            } else {
#line 545 "chopb.met"
                tokenAhead = 0 ;
#line 545 "chopb.met"
            }
#line 545 "chopb.met"
#line 546 "chopb.met"
            {
#line 546 "chopb.met"
                PPTREE _ptTree0=0;
#line 546 "chopb.met"
                if ( (_ptTree0=NQUICK_CALL(_Tak(assignment_expression)(error_free), 21, chopb))== (PPTREE) -1 ) {
#line 546 "chopb.met"
                    MulFreeTree(5,_ptTree0,_addlist1,inter,list,statTree);
                    PROG_EXIT(statement_exit,"statement")
#line 546 "chopb.met"
                }
#line 546 "chopb.met"
                ReplaceTree(statTree , 1 , _ptTree0);
#line 546 "chopb.met"
            }
#line 546 "chopb.met"
#line 547 "chopb.met"
            (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 547 "chopb.met"
            if (  !SEE_TOKEN( VIRG,",") || !(CommTerm(),1)) {
#line 547 "chopb.met"
                MulFreeTree(4,_addlist1,inter,list,statTree);
                TOKEN_EXIT(statement_exit,",")
#line 547 "chopb.met"
            } else {
#line 547 "chopb.met"
                tokenAhead = 0 ;
#line 547 "chopb.met"
            }
#line 547 "chopb.met"
#line 548 "chopb.met"
            {
#line 548 "chopb.met"
                PPTREE _ptTree0=0;
#line 548 "chopb.met"
                if ( (_ptTree0=NQUICK_CALL(_Tak(assignment_expression)(error_free), 21, chopb))== (PPTREE) -1 ) {
#line 548 "chopb.met"
                    MulFreeTree(5,_ptTree0,_addlist1,inter,list,statTree);
                    PROG_EXIT(statement_exit,"statement")
#line 548 "chopb.met"
                }
#line 548 "chopb.met"
                ReplaceTree(statTree , 2 , _ptTree0);
#line 548 "chopb.met"
            }
#line 548 "chopb.met"
#line 549 "chopb.met"
            (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 549 "chopb.met"
            if (  !SEE_TOKEN( VIRG,",") || !(CommTerm(),1)) {
#line 549 "chopb.met"
                MulFreeTree(4,_addlist1,inter,list,statTree);
                TOKEN_EXIT(statement_exit,",")
#line 549 "chopb.met"
            } else {
#line 549 "chopb.met"
                tokenAhead = 0 ;
#line 549 "chopb.met"
            }
#line 549 "chopb.met"
#line 553 "chopb.met"
            if (! (NPUSH_CALL_AFF_VERIF(inter = ,_Tak(statement), 149, chopb))){
#line 553 "chopb.met"
#line 555 "chopb.met"
                if ( (inter=NQUICK_CALL(_Tak(expression)(error_free), 67, chopb))== (PPTREE) -1 ) {
#line 555 "chopb.met"
                    MulFreeTree(4,_addlist1,inter,list,statTree);
                    PROG_EXIT(statement_exit,"statement")
#line 555 "chopb.met"
                }
#line 555 "chopb.met"
            }
#line 555 "chopb.met"
#line 556 "chopb.met"
            ReplaceTree(statTree ,3 ,inter );
#line 556 "chopb.met"
#line 557 "chopb.met"
            (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 557 "chopb.met"
            if (  !SEE_TOKEN( PFER,")") || !(CommTerm(),1)) {
#line 557 "chopb.met"
                MulFreeTree(4,_addlist1,inter,list,statTree);
                TOKEN_EXIT(statement_exit,")")
#line 557 "chopb.met"
            } else {
#line 557 "chopb.met"
                tokenAhead = 0 ;
#line 557 "chopb.met"
            }
#line 557 "chopb.met"
#line 558 "chopb.met"
            if ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN(PVIR,";") && (tokenAhead = 0,CommTerm(),1)){
#line 558 "chopb.met"
#line 558 "chopb.met"
            }
#line 558 "chopb.met"
#line 558 "chopb.met"
            break;
#line 558 "chopb.met"
#line 561 "chopb.met"
        case FORALLSONS : 
#line 561 "chopb.met"
            tokenAhead = 0 ;
#line 561 "chopb.met"
            CommTerm();
#line 561 "chopb.met"
#line 562 "chopb.met"
#line 563 "chopb.met"
            {
#line 563 "chopb.met"
                PPTREE _ptRes0=0;
#line 563 "chopb.met"
                _ptRes0= MakeTree(FORALLSONS, 2);
#line 563 "chopb.met"
                statTree=_ptRes0;
#line 563 "chopb.met"
            }
#line 563 "chopb.met"
#line 564 "chopb.met"
            (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 564 "chopb.met"
            if (  !SEE_TOKEN( POUV,"(") || !(CommTerm(),1)) {
#line 564 "chopb.met"
                MulFreeTree(4,_addlist1,inter,list,statTree);
                TOKEN_EXIT(statement_exit,"(")
#line 564 "chopb.met"
            } else {
#line 564 "chopb.met"
                tokenAhead = 0 ;
#line 564 "chopb.met"
            }
#line 564 "chopb.met"
#line 565 "chopb.met"
            {
#line 565 "chopb.met"
                PPTREE _ptTree0=0;
#line 565 "chopb.met"
                if ( (_ptTree0=NQUICK_CALL(_Tak(assignment_expression)(error_free), 21, chopb))== (PPTREE) -1 ) {
#line 565 "chopb.met"
                    MulFreeTree(5,_ptTree0,_addlist1,inter,list,statTree);
                    PROG_EXIT(statement_exit,"statement")
#line 565 "chopb.met"
                }
#line 565 "chopb.met"
                ReplaceTree(statTree , 1 , _ptTree0);
#line 565 "chopb.met"
            }
#line 565 "chopb.met"
#line 566 "chopb.met"
            (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 566 "chopb.met"
            if (  !SEE_TOKEN( VIRG,",") || !(CommTerm(),1)) {
#line 566 "chopb.met"
                MulFreeTree(4,_addlist1,inter,list,statTree);
                TOKEN_EXIT(statement_exit,",")
#line 566 "chopb.met"
            } else {
#line 566 "chopb.met"
                tokenAhead = 0 ;
#line 566 "chopb.met"
            }
#line 566 "chopb.met"
#line 567 "chopb.met"
            {
#line 567 "chopb.met"
                PPTREE _ptTree0=0;
#line 567 "chopb.met"
                if ( (_ptTree0=NQUICK_CALL(_Tak(statement)(error_free), 149, chopb))== (PPTREE) -1 ) {
#line 567 "chopb.met"
                    MulFreeTree(5,_ptTree0,_addlist1,inter,list,statTree);
                    PROG_EXIT(statement_exit,"statement")
#line 567 "chopb.met"
                }
#line 567 "chopb.met"
                ReplaceTree(statTree , 2 , _ptTree0);
#line 567 "chopb.met"
            }
#line 567 "chopb.met"
#line 568 "chopb.met"
            (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 568 "chopb.met"
            if (  !SEE_TOKEN( PFER,")") || !(CommTerm(),1)) {
#line 568 "chopb.met"
                MulFreeTree(4,_addlist1,inter,list,statTree);
                TOKEN_EXIT(statement_exit,")")
#line 568 "chopb.met"
            } else {
#line 568 "chopb.met"
                tokenAhead = 0 ;
#line 568 "chopb.met"
            }
#line 568 "chopb.met"
#line 569 "chopb.met"
            if ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN(PVIR,";") && (tokenAhead = 0,CommTerm(),1)){
#line 569 "chopb.met"
#line 569 "chopb.met"
            }
#line 569 "chopb.met"
#line 569 "chopb.met"
            break;
#line 569 "chopb.met"
#line 573 "chopb.met"
        default : 
#line 573 "chopb.met"
#line 573 "chopb.met"
            if (NPUSH_CALL_AFF_VERIF(statTree = ,_Tak(cplus::statement), 173, chopb)){
#line 573 "chopb.met"
#line 574 "chopb.met"
                {
#line 574 "chopb.met"
                    _retValue = statTree ;
#line 574 "chopb.met"
                    goto statement_ret;
#line 574 "chopb.met"
                    
#line 574 "chopb.met"
                }
#line 574 "chopb.met"
            } else {
#line 574 "chopb.met"
#line 576 "chopb.met"
#line 577 "chopb.met"
                if (NPUSH_CALL_VERIF(_Tak(ident_mul), 85, chopb)){
#line 577 "chopb.met"
#line 580 "chopb.met"
                    
#line 580 "chopb.met"
                    MulFreeTree(4,_addlist1,inter,list,statTree);
                    LEX_EXIT ("",0);
#line 580 "chopb.met"
                    goto statement_exit;
#line 580 "chopb.met"
#line 581 "chopb.met"
                } else {
#line 581 "chopb.met"
#line 583 "chopb.met"
#line 584 "chopb.met"
                    if ( (statTree=NQUICK_CALL(_Tak(expression)(error_free), 67, chopb))== (PPTREE) -1 ) {
#line 584 "chopb.met"
                        MulFreeTree(4,_addlist1,inter,list,statTree);
                        PROG_EXIT(statement_exit,"statement")
#line 584 "chopb.met"
                    }
#line 584 "chopb.met"
#line 585 "chopb.met"
                    if ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN(PVIR,";") && (tokenAhead = 0,CommTerm(),1)){
#line 585 "chopb.met"
#line 585 "chopb.met"
                    }
#line 585 "chopb.met"
#line 585 "chopb.met"
                }
#line 585 "chopb.met"
#line 585 "chopb.met"
            }
#line 585 "chopb.met"
            break;
#line 585 "chopb.met"
    }
#line 585 "chopb.met"
#line 590 "chopb.met"
    {
#line 590 "chopb.met"
        _retValue = statTree ;
#line 590 "chopb.met"
        goto statement_ret;
#line 590 "chopb.met"
        
#line 590 "chopb.met"
    }
#line 590 "chopb.met"
#line 590 "chopb.met"
#line 590 "chopb.met"

#line 591 "chopb.met"
(tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 591 "chopb.met"
if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,(PPTREE) 0,lastTree); else {_lastTree=(PPTREE)0;_funcLevel--;}
#line 591 "chopb.met"
return((PPTREE) 0);
#line 591 "chopb.met"

#line 591 "chopb.met"
statement_exit :
#line 591 "chopb.met"

#line 591 "chopb.met"
    _Debug = TRACE_RULE("statement",TRACE_EXIT,(PPTREE)0);
#line 591 "chopb.met"
    _funcLevel--;
#line 591 "chopb.met"
    return((PPTREE) -1) ;
#line 591 "chopb.met"

#line 591 "chopb.met"
statement_ret :
#line 591 "chopb.met"
    
#line 591 "chopb.met"
    _Debug = TRACE_RULE("statement",TRACE_RETURN,_retValue);
#line 591 "chopb.met"
    (tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 591 "chopb.met"
    if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,_retValue,lastTree); else {_lastTree=_retValue;_funcLevel--;}
#line 591 "chopb.met"
    return _retValue ;
#line 591 "chopb.met"
}
#line 591 "chopb.met"

#line 591 "chopb.met"
#line 626 "chopb.met"
PPTREE chopb::take_follow ( int error_free)
#line 626 "chopb.met"
{
#line 626 "chopb.met"
    int  _oldinMakeTree = inMakeTree;
#line 626 "chopb.met"
    PFILE_POSITION _filePosition = (PFILE_POSITION) 0;

#line 626 "chopb.met"
    int _value,_nbPre = 0 ;
#line 626 "chopb.met"
    PCOMM_ELEM _ptPreComm = ((tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1))),listComm?LookComm(&_nbPre):(_funcLevel++,(PCOMM_ELEM)0));
#line 626 "chopb.met"
    int _Debug = TRACE_RULE("take_follow",TRACE_ENTER,(PPTREE)0);
#line 626 "chopb.met"
    PPTREE lastTree = _lastTree,_retValue ;
#line 626 "chopb.met"
#line 626 "chopb.met"
    PPTREE _addlist1 = (PPTREE) 0;
#line 626 "chopb.met"
#line 626 "chopb.met"
    PPTREE statTree = (PPTREE) 0,list = (PPTREE) 0,name = (PPTREE) 0;
#line 626 "chopb.met"
#line 628 "chopb.met"
#line 629 "chopb.met"
    {
#line 629 "chopb.met"
        PPTREE _ptRes0=0;
#line 629 "chopb.met"
        _ptRes0= MakeTree(NODE_TREE, 1);
#line 629 "chopb.met"
        statTree=_ptRes0;
#line 629 "chopb.met"
    }
#line 629 "chopb.met"
#line 630 "chopb.met"
    if ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN(INFESUPE,"<>") && (tokenAhead = 0,CommTerm(),1)){
#line 630 "chopb.met"
#line 630 "chopb.met"
    } else {
#line 630 "chopb.met"
#line 632 "chopb.met"
#line 633 "chopb.met"
        (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 633 "chopb.met"
        if (  !SEE_TOKEN( INFE,"<") || !(CommTerm(),1)) {
#line 633 "chopb.met"
            MulFreeTree(4,_addlist1,list,name,statTree);
            TOKEN_EXIT(take_follow_exit,"<")
#line 633 "chopb.met"
        } else {
#line 633 "chopb.met"
            tokenAhead = 0 ;
#line 633 "chopb.met"
        }
#line 633 "chopb.met"
#line 634 "chopb.met"
        if (NPUSH_CALL_AFF_VERIF(name = ,_Tak(qualified_name), 126, chopb)){
#line 634 "chopb.met"
#line 635 "chopb.met"
            list =AddList(list ,name );
#line 635 "chopb.met"
#line 635 "chopb.met"
        } else {
#line 635 "chopb.met"
#line 637 "chopb.met"
            list =AddList(list , (PPTREE) 0);
#line 637 "chopb.met"
        }
#line 637 "chopb.met"
#line 638 "chopb.met"
        {
#line 638 "chopb.met"
            inMakeTree = 1 ;
#line 638 "chopb.met"
#line 640 "chopb.met"
#line 640 "chopb.met"
            _addlist1 = list ;
#line 640 "chopb.met"
#line 639 "chopb.met"
            while ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN(VIRG,",") && (tokenAhead = 0,CommTerm(),1)) { 
#line 639 "chopb.met"
#line 640 "chopb.met"
#line 640 "chopb.met"
                {
#line 640 "chopb.met"
                    PPTREE _ptTree0=0;
#line 640 "chopb.met"
                    if ( (_ptTree0=NQUICK_CALL(_Tak(take_follow_super)(error_free), 178, chopb))== (PPTREE) -1 ) {
#line 640 "chopb.met"
                        MulFreeTree(5,_ptTree0,_addlist1,list,name,statTree);
                        PROG_EXIT(take_follow_exit,"take_follow")
#line 640 "chopb.met"
                    }
#line 640 "chopb.met"
                    _addlist1 =AddList(_addlist1 , _ptTree0);
#line 640 "chopb.met"
                }
#line 640 "chopb.met"
#line 640 "chopb.met"
                if (list){
#line 640 "chopb.met"
#line 640 "chopb.met"
                    _addlist1 = SonTree (_addlist1 ,2 );
#line 640 "chopb.met"
                } else {
#line 640 "chopb.met"
#line 640 "chopb.met"
                    list = _addlist1 ;
#line 640 "chopb.met"
                }
#line 640 "chopb.met"
            } 
#line 640 "chopb.met"
            inMakeTree =  _oldinMakeTree;
#line 640 "chopb.met"
        }
#line 640 "chopb.met"
#line 641 "chopb.met"
        (tokenAhead == 17|| (LexSup(),TRACE_LEX(1)));
#line 641 "chopb.met"
        if ( ! TERM_OR_META(MAKETREE_SUP,"MAKETREE_SUP") || !(CommTerm(),1)) {
#line 641 "chopb.met"
            MulFreeTree(4,_addlist1,list,name,statTree);
            TOKEN_EXIT(take_follow_exit,"MAKETREE_SUP")
#line 641 "chopb.met"
        } else {
#line 641 "chopb.met"
            tokenAhead = 0 ;
#line 641 "chopb.met"
        }
#line 641 "chopb.met"
#line 641 "chopb.met"
    }
#line 641 "chopb.met"
#line 643 "chopb.met"
    ReplaceTree(statTree ,1 ,list );
#line 643 "chopb.met"
#line 643 "chopb.met"
#line 645 "chopb.met"
    {
#line 645 "chopb.met"
        _retValue = statTree ;
#line 645 "chopb.met"
        goto take_follow_ret;
#line 645 "chopb.met"
        
#line 645 "chopb.met"
    }
#line 645 "chopb.met"
#line 645 "chopb.met"
#line 645 "chopb.met"

#line 646 "chopb.met"
(tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 646 "chopb.met"
if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,(PPTREE) 0,lastTree); else {_lastTree=(PPTREE)0;_funcLevel--;}
#line 646 "chopb.met"
inMakeTree =  _oldinMakeTree;
#line 646 "chopb.met"
return((PPTREE) 0);
#line 646 "chopb.met"

#line 646 "chopb.met"
take_follow_exit :
#line 646 "chopb.met"

#line 646 "chopb.met"
    _Debug = TRACE_RULE("take_follow",TRACE_EXIT,(PPTREE)0);
#line 646 "chopb.met"
    _funcLevel--;
#line 646 "chopb.met"
    inMakeTree =  _oldinMakeTree;
#line 646 "chopb.met"
    return((PPTREE) -1) ;
#line 646 "chopb.met"

#line 646 "chopb.met"
take_follow_ret :
#line 646 "chopb.met"
    
#line 646 "chopb.met"
    _Debug = TRACE_RULE("take_follow",TRACE_RETURN,_retValue);
#line 646 "chopb.met"
    (tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 646 "chopb.met"
    if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,_retValue,lastTree); else {_lastTree=_retValue;_funcLevel--;}
#line 646 "chopb.met"
    inMakeTree =  _oldinMakeTree;
#line 646 "chopb.met"
    return _retValue ;
#line 646 "chopb.met"
}
#line 646 "chopb.met"

#line 646 "chopb.met"
#line 610 "chopb.met"
PPTREE chopb::take_follow_list ( int error_free)
#line 610 "chopb.met"
{
#line 610 "chopb.met"
    int  _oldor_not_ok = or_not_ok;
#line 610 "chopb.met"
    PFILE_POSITION _filePosition = (PFILE_POSITION) 0;

#line 610 "chopb.met"
    int _value,_nbPre = 0 ;
#line 610 "chopb.met"
    PCOMM_ELEM _ptPreComm = ((tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1))),listComm?LookComm(&_nbPre):(_funcLevel++,(PCOMM_ELEM)0));
#line 610 "chopb.met"
    int _Debug = TRACE_RULE("take_follow_list",TRACE_ENTER,(PPTREE)0);
#line 610 "chopb.met"
    PPTREE lastTree = _lastTree,_retValue ;
#line 610 "chopb.met"
#line 610 "chopb.met"
    PPTREE _addlist1 = (PPTREE) 0;
#line 610 "chopb.met"
#line 610 "chopb.met"
    PPTREE statTree = (PPTREE) 0,list = (PPTREE) 0,inter = (PPTREE) 0;
#line 610 "chopb.met"
#line 612 "chopb.met"
    {
#line 612 "chopb.met"
        or_not_ok = 1 ;
#line 612 "chopb.met"
#line 613 "chopb.met"
#line 614 "chopb.met"
        {
#line 614 "chopb.met"
            PPTREE _ptRes0=0;
#line 614 "chopb.met"
            _ptRes0= MakeTree(NODE_LIST, 1);
#line 614 "chopb.met"
            statTree=_ptRes0;
#line 614 "chopb.met"
        }
#line 614 "chopb.met"
#line 615 "chopb.met"
        if (NPUSH_CALL_AFF_VERIF(inter = ,_Tak(take_follow_super), 178, chopb)){
#line 615 "chopb.met"
#line 616 "chopb.met"
#line 617 "chopb.met"
            list =AddList(list ,inter );
#line 617 "chopb.met"
#line 617 "chopb.met"
            _addlist1 = list ;
#line 617 "chopb.met"
#line 618 "chopb.met"
            while ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN(VBARVBAR,"||") && (tokenAhead = 0,CommTerm(),1)) { 
#line 618 "chopb.met"
#line 619 "chopb.met"
#line 619 "chopb.met"
                {
#line 619 "chopb.met"
                    PPTREE _ptTree0=0;
#line 619 "chopb.met"
                    if ( (_ptTree0=NQUICK_CALL(_Tak(take_follow_super)(error_free), 178, chopb))== (PPTREE) -1 ) {
#line 619 "chopb.met"
                        MulFreeTree(5,_ptTree0,_addlist1,inter,list,statTree);
                        PROG_EXIT(take_follow_list_exit,"take_follow_list")
#line 619 "chopb.met"
                    }
#line 619 "chopb.met"
                    _addlist1 =AddList(_addlist1 , _ptTree0);
#line 619 "chopb.met"
                }
#line 619 "chopb.met"
#line 619 "chopb.met"
                if (list){
#line 619 "chopb.met"
#line 619 "chopb.met"
                    _addlist1 = SonTree (_addlist1 ,2 );
#line 619 "chopb.met"
                } else {
#line 619 "chopb.met"
#line 619 "chopb.met"
                    list = _addlist1 ;
#line 619 "chopb.met"
                }
#line 619 "chopb.met"
            } 
#line 619 "chopb.met"
#line 619 "chopb.met"
#line 619 "chopb.met"
        }
#line 619 "chopb.met"
#line 621 "chopb.met"
        ReplaceTree(statTree ,1 ,list );
#line 621 "chopb.met"
#line 621 "chopb.met"
        or_not_ok =  _oldor_not_ok;
#line 621 "chopb.met"
    }
#line 621 "chopb.met"
#line 623 "chopb.met"
    {
#line 623 "chopb.met"
        _retValue = statTree ;
#line 623 "chopb.met"
        goto take_follow_list_ret;
#line 623 "chopb.met"
        
#line 623 "chopb.met"
    }
#line 623 "chopb.met"
#line 623 "chopb.met"
#line 623 "chopb.met"

#line 624 "chopb.met"
(tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 624 "chopb.met"
if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,(PPTREE) 0,lastTree); else {_lastTree=(PPTREE)0;_funcLevel--;}
#line 624 "chopb.met"
or_not_ok =  _oldor_not_ok;
#line 624 "chopb.met"
return((PPTREE) 0);
#line 624 "chopb.met"

#line 624 "chopb.met"
take_follow_list_exit :
#line 624 "chopb.met"

#line 624 "chopb.met"
    _Debug = TRACE_RULE("take_follow_list",TRACE_EXIT,(PPTREE)0);
#line 624 "chopb.met"
    _funcLevel--;
#line 624 "chopb.met"
    or_not_ok =  _oldor_not_ok;
#line 624 "chopb.met"
    return((PPTREE) -1) ;
#line 624 "chopb.met"

#line 624 "chopb.met"
take_follow_list_ret :
#line 624 "chopb.met"
    
#line 624 "chopb.met"
    _Debug = TRACE_RULE("take_follow_list",TRACE_RETURN,_retValue);
#line 624 "chopb.met"
    (tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 624 "chopb.met"
    if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,_retValue,lastTree); else {_lastTree=_retValue;_funcLevel--;}
#line 624 "chopb.met"
    or_not_ok =  _oldor_not_ok;
#line 624 "chopb.met"
    return _retValue ;
#line 624 "chopb.met"
}
#line 624 "chopb.met"

#line 624 "chopb.met"
#line 593 "chopb.met"
PPTREE chopb::take_follow_super ( int error_free)
#line 593 "chopb.met"
{
#line 593 "chopb.met"
    PFILE_POSITION _filePosition = (PFILE_POSITION) 0;

#line 593 "chopb.met"
    int _value,_nbPre = 0 ;
#line 593 "chopb.met"
    PCOMM_ELEM _ptPreComm = ((tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1))),listComm?LookComm(&_nbPre):(_funcLevel++,(PCOMM_ELEM)0));
#line 593 "chopb.met"
    int _Debug = TRACE_RULE("take_follow_super",TRACE_ENTER,(PPTREE)0);
#line 593 "chopb.met"
    PPTREE lastTree = _lastTree,_retValue ;
#line 593 "chopb.met"
#line 593 "chopb.met"
    PPTREE identTree = (PPTREE) 0;
#line 593 "chopb.met"
#line 595 "chopb.met"
    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 595 "chopb.met"
    switch( lexEl.Value) {
#line 595 "chopb.met"
#line 596 "chopb.met"
        case POINPOINPOIN : 
#line 596 "chopb.met"
            tokenAhead = 0 ;
#line 596 "chopb.met"
            CommTerm();
#line 596 "chopb.met"
#line 596 "chopb.met"
            {
#line 596 "chopb.met"
                PPTREE _ptTree0=0;
#line 596 "chopb.met"
                if ( (_ptTree0=NQUICK_CALL(_Tak(take_follow_list)(error_free), 177, chopb))== (PPTREE) -1 ) {
#line 596 "chopb.met"
                    MulFreeTree(2,_ptTree0,identTree);
                    PROG_EXIT(take_follow_super_exit,"take_follow_super")
#line 596 "chopb.met"
                }
#line 596 "chopb.met"
                _retValue =_ptTree0;
#line 596 "chopb.met"
                goto take_follow_super_ret;
#line 596 "chopb.met"
            }
#line 596 "chopb.met"
            break;
#line 596 "chopb.met"
#line 599 "chopb.met"
        case POUV : 
#line 599 "chopb.met"
            tokenAhead = 0 ;
#line 599 "chopb.met"
            CommTerm();
#line 599 "chopb.met"
#line 598 "chopb.met"
            if ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN(PFER,")") && (tokenAhead = 0,CommTerm(),1)){
#line 598 "chopb.met"
#line 599 "chopb.met"
                {
#line 599 "chopb.met"
                    PPTREE _ptTree0=0;
#line 599 "chopb.met"
                    {
#line 599 "chopb.met"
                        PPTREE _ptRes1=0;
#line 599 "chopb.met"
                        _ptRes1= MakeTree(NIL, 0);
#line 599 "chopb.met"
                        _ptTree0=_ptRes1;
#line 599 "chopb.met"
                    }
#line 599 "chopb.met"
                    _retValue =_ptTree0;
#line 599 "chopb.met"
                    goto take_follow_super_ret;
#line 599 "chopb.met"
                }
#line 599 "chopb.met"
            } else {
#line 599 "chopb.met"
#line 601 "chopb.met"
#line 602 "chopb.met"
                if ( (identTree=NQUICK_CALL(_Tak(assignment_expression)(error_free), 21, chopb))== (PPTREE) -1 ) {
#line 602 "chopb.met"
                    MulFreeTree(1,identTree);
                    PROG_EXIT(take_follow_super_exit,"take_follow_super")
#line 602 "chopb.met"
                }
#line 602 "chopb.met"
#line 603 "chopb.met"
                (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 603 "chopb.met"
                if (  !SEE_TOKEN( PFER,")") || !(CommTerm(),1)) {
#line 603 "chopb.met"
                    MulFreeTree(1,identTree);
                    TOKEN_EXIT(take_follow_super_exit,")")
#line 603 "chopb.met"
                } else {
#line 603 "chopb.met"
                    tokenAhead = 0 ;
#line 603 "chopb.met"
                }
#line 603 "chopb.met"
#line 604 "chopb.met"
                {
#line 604 "chopb.met"
                    _retValue = identTree ;
#line 604 "chopb.met"
                    goto take_follow_super_ret;
#line 604 "chopb.met"
                    
#line 604 "chopb.met"
                }
#line 604 "chopb.met"
#line 604 "chopb.met"
            }
#line 604 "chopb.met"
            break;
#line 604 "chopb.met"
#line 606 "chopb.met"
        default : 
#line 606 "chopb.met"
#line 606 "chopb.met"
            {
#line 606 "chopb.met"
                PPTREE _ptTree0=0;
#line 606 "chopb.met"
                if ( (_ptTree0=NQUICK_CALL(_Tak(assignment_expression)(error_free), 21, chopb))== (PPTREE) -1 ) {
#line 606 "chopb.met"
                    MulFreeTree(2,_ptTree0,identTree);
                    PROG_EXIT(take_follow_super_exit,"take_follow_super")
#line 606 "chopb.met"
                }
#line 606 "chopb.met"
                _retValue =_ptTree0;
#line 606 "chopb.met"
                goto take_follow_super_ret;
#line 606 "chopb.met"
            }
#line 606 "chopb.met"
            break;
#line 606 "chopb.met"
    }
#line 606 "chopb.met"
#line 606 "chopb.met"
#line 607 "chopb.met"
(tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 607 "chopb.met"
if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,(PPTREE) 0,lastTree); else {_lastTree=(PPTREE)0;_funcLevel--;}
#line 607 "chopb.met"
return((PPTREE) 0);
#line 607 "chopb.met"

#line 607 "chopb.met"
take_follow_super_exit :
#line 607 "chopb.met"

#line 607 "chopb.met"
    _Debug = TRACE_RULE("take_follow_super",TRACE_EXIT,(PPTREE)0);
#line 607 "chopb.met"
    _funcLevel--;
#line 607 "chopb.met"
    return((PPTREE) -1) ;
#line 607 "chopb.met"

#line 607 "chopb.met"
take_follow_super_ret :
#line 607 "chopb.met"
    
#line 607 "chopb.met"
    _Debug = TRACE_RULE("take_follow_super",TRACE_RETURN,_retValue);
#line 607 "chopb.met"
    (tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 607 "chopb.met"
    if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,_retValue,lastTree); else {_lastTree=_retValue;_funcLevel--;}
#line 607 "chopb.met"
    return _retValue ;
#line 607 "chopb.met"
}
#line 607 "chopb.met"

#line 607 "chopb.met"
