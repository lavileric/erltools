/*************************************************************************/
/*                                                                       */
/*        Produced by MetaGen version 2.0  -    1989-2006                 */
/*       Syntaxic Analyzer Meta Generator developped by                  */
/*                  Eric Lavillonniere                                   */
/*                                                                       */
/*************************************************************************/

#include "token.h"
#include "cplus.h"


#line 3933 "cplus.met"
PPTREE cplus::stat_dir_switch ( int error_free)
#line 3933 "cplus.met"
{
#line 3933 "cplus.met"
    int  _oldswitchContext = switchContext;
#line 3933 "cplus.met"
    PFILE_POSITION _filePosition = (PFILE_POSITION) 0;

#line 3933 "cplus.met"
    int _value,_nbPre = 0 ;
#line 3933 "cplus.met"
    PCOMM_ELEM _ptPreComm = ((tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1))),listComm?LookComm(&_nbPre):(_funcLevel++,(PCOMM_ELEM)0));
#line 3933 "cplus.met"
    int _Debug = TRACE_RULE("stat_dir_switch",TRACE_ENTER,(PPTREE)0);
#line 3933 "cplus.met"
    PPTREE lastTree = _lastTree,_retValue ;
#line 3933 "cplus.met"
#line 3934 "cplus.met"
    {
#line 3934 "cplus.met"
        switchContext = 1 ;
#line 3934 "cplus.met"
#line 3935 "cplus.met"
        {
#line 3935 "cplus.met"
            PPTREE _ptTree0=0;
#line 3935 "cplus.met"
            if ( (_ptTree0=NQUICK_CALL(_Tak(stat_dir)(error_free), 145, cplus))== (PPTREE) -1 ) {
#line 3935 "cplus.met"
                MulFreeTree(1,_ptTree0);
                PROG_EXIT(stat_dir_switch_exit,"stat_dir_switch")
#line 3935 "cplus.met"
            }
#line 3935 "cplus.met"
            _retValue =_ptTree0;
#line 3935 "cplus.met"
            goto stat_dir_switch_ret;
#line 3935 "cplus.met"
        }
#line 3935 "cplus.met"
        switchContext =  _oldswitchContext;
#line 3935 "cplus.met"
    }
#line 3935 "cplus.met"
#line 3935 "cplus.met"
#line 3935 "cplus.met"

#line 3936 "cplus.met"
(tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 3936 "cplus.met"
if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,(PPTREE) 0,lastTree); else {_lastTree=(PPTREE)0;_funcLevel--;}
#line 3936 "cplus.met"
switchContext =  _oldswitchContext;
#line 3936 "cplus.met"
return((PPTREE) 0);
#line 3936 "cplus.met"

#line 3936 "cplus.met"
stat_dir_switch_exit :
#line 3936 "cplus.met"

#line 3936 "cplus.met"
    _Debug = TRACE_RULE("stat_dir_switch",TRACE_EXIT,(PPTREE)0);
#line 3936 "cplus.met"
    _funcLevel--;
#line 3936 "cplus.met"
    switchContext =  _oldswitchContext;
#line 3936 "cplus.met"
    return((PPTREE) -1) ;
#line 3936 "cplus.met"

#line 3936 "cplus.met"
stat_dir_switch_ret :
#line 3936 "cplus.met"
    
#line 3936 "cplus.met"
    _Debug = TRACE_RULE("stat_dir_switch",TRACE_RETURN,_retValue);
#line 3936 "cplus.met"
    (tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 3936 "cplus.met"
    if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,_retValue,lastTree); else {_lastTree=_retValue;_funcLevel--;}
#line 3936 "cplus.met"
    switchContext =  _oldswitchContext;
#line 3936 "cplus.met"
    return _retValue ;
#line 3936 "cplus.met"
}
#line 3936 "cplus.met"

#line 3936 "cplus.met"
#line 1304 "cplus.met"
PPTREE cplus::stat_if_dir ( int error_free)
#line 1304 "cplus.met"
{
#line 1304 "cplus.met"
    int  _oldkeepCarriage = keepCarriage;
#line 1304 "cplus.met"
    PFILE_POSITION _filePosition = (PFILE_POSITION) 0;

#line 1304 "cplus.met"
    int _value,_nbPre = 0 ;
#line 1304 "cplus.met"
    PCOMM_ELEM _ptPreComm = ((tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1))),listComm?LookComm(&_nbPre):(_funcLevel++,(PCOMM_ELEM)0));
#line 1304 "cplus.met"
    int _Debug = TRACE_RULE("stat_if_dir",TRACE_ENTER,(PPTREE)0);
#line 1304 "cplus.met"
    PPTREE lastTree = _lastTree,_retValue ;
#line 1304 "cplus.met"
#line 1304 "cplus.met"
    PPTREE _addlist1 = (PPTREE) 0,_addlist2 = (PPTREE) 0;
#line 1304 "cplus.met"
#line 1304 "cplus.met"
    PPTREE retTree = (PPTREE) 0,list = (PPTREE) 0,list2 = (PPTREE) 0;
#line 1304 "cplus.met"
#line 1306 "cplus.met"
    {
#line 1306 "cplus.met"
        keepCarriage = 1 ;
#line 1306 "cplus.met"
#line 1307 "cplus.met"
#line 1308 "cplus.met"
        {
#line 1308 "cplus.met"
            PPTREE _ptTree0=0,_ptRes0=0;
#line 1308 "cplus.met"
            _ptRes0= MakeTree(IF_DIR, 3);
#line 1308 "cplus.met"
            if ( (_ptTree0=NQUICK_CALL(_Tak(expression)(error_free), 67, cplus))== (PPTREE) -1 ) {
#line 1308 "cplus.met"
                MulFreeTree(7,_ptRes0,_ptTree0,_addlist1,_addlist2,list,list2,retTree);
                PROG_EXIT(stat_if_dir_exit,"stat_if_dir")
#line 1308 "cplus.met"
            }
#line 1308 "cplus.met"
            ReplaceTree(_ptRes0, 1, _ptTree0);
#line 1308 "cplus.met"
            retTree=_ptRes0;
#line 1308 "cplus.met"
        }
#line 1308 "cplus.met"
#line 1309 "cplus.met"
        (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 1309 "cplus.met"
        if ( ! TERM_OR_META(CARRIAGE_RETURN,"CARRIAGE_RETURN") || !(CommTerm(),1)) {
#line 1309 "cplus.met"
            MulFreeTree(5,_addlist1,_addlist2,list,list2,retTree);
            TOKEN_EXIT(stat_if_dir_exit,"CARRIAGE_RETURN")
#line 1309 "cplus.met"
        } else {
#line 1309 "cplus.met"
            tokenAhead = 0 ;
#line 1309 "cplus.met"
        }
#line 1309 "cplus.met"
#line 1309 "cplus.met"
        keepCarriage =  _oldkeepCarriage;
#line 1309 "cplus.met"
    }
#line 1309 "cplus.met"
#line 1309 "cplus.met"
    _addlist1 = list ;
#line 1309 "cplus.met"
#line 1311 "cplus.met"
    while (((! ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN( ELSE_DIR,"ELSE_DIR"))) && 
#line 1311 "cplus.met"
           (! ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN( ELIF_DIR,"ELIF_DIR")))) && 
#line 1311 "cplus.met"
          (! ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN( ENDIF_DIR,"ENDIF_DIR")))) { 
#line 1311 "cplus.met"
#line 1312 "cplus.met"
#line 1312 "cplus.met"
        {
#line 1312 "cplus.met"
            PPTREE _ptTree0=0;
#line 1312 "cplus.met"
            if ( (_ptTree0=NQUICK_CALL(_Tak(stat_all)(error_free), 144, cplus))== (PPTREE) -1 ) {
#line 1312 "cplus.met"
                MulFreeTree(6,_ptTree0,_addlist1,_addlist2,list,list2,retTree);
                PROG_EXIT(stat_if_dir_exit,"stat_if_dir")
#line 1312 "cplus.met"
            }
#line 1312 "cplus.met"
            _addlist1 =AddList(_addlist1 , _ptTree0);
#line 1312 "cplus.met"
        }
#line 1312 "cplus.met"
#line 1312 "cplus.met"
        if (list){
#line 1312 "cplus.met"
#line 1312 "cplus.met"
            _addlist1 = SonTree (_addlist1 ,2 );
#line 1312 "cplus.met"
        } else {
#line 1312 "cplus.met"
#line 1312 "cplus.met"
            list = _addlist1 ;
#line 1312 "cplus.met"
        }
#line 1312 "cplus.met"
    } 
#line 1312 "cplus.met"
#line 1313 "cplus.met"
    {
#line 1313 "cplus.met"
        PPTREE _ptTree0=0;
#line 1313 "cplus.met"
        if ( (_ptTree0=NQUICK_CALL(_Tak(none_statement)(error_free), 112, cplus))== (PPTREE) -1 ) {
#line 1313 "cplus.met"
            MulFreeTree(6,_ptTree0,_addlist1,_addlist2,list,list2,retTree);
            PROG_EXIT(stat_if_dir_exit,"stat_if_dir")
#line 1313 "cplus.met"
        }
#line 1313 "cplus.met"
        list =AddList(list , _ptTree0);
#line 1313 "cplus.met"
    }
#line 1313 "cplus.met"
#line 1314 "cplus.met"
    ReplaceTree(retTree ,2 ,list );
#line 1314 "cplus.met"
#line 1315 "cplus.met"
    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 1315 "cplus.met"
    switch( lexEl.Value) {
#line 1315 "cplus.met"
#line 1316 "cplus.met"
        case META : 
#line 1316 "cplus.met"
        case ELSE_DIR : 
#line 1316 "cplus.met"
            tokenAhead = 0 ;
#line 1316 "cplus.met"
            CommTerm();
#line 1316 "cplus.met"
#line 1317 "cplus.met"
#line 1317 "cplus.met"
            _addlist2 = list2 ;
#line 1317 "cplus.met"
#line 1318 "cplus.met"
            while (((tokenAhead && tokenAhead != -1)|| (c != EOF)) && 
#line 1318 "cplus.met"
                  (! ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN( ENDIF_DIR,"ENDIF_DIR")))) { 
#line 1318 "cplus.met"
#line 1319 "cplus.met"
#line 1319 "cplus.met"
                {
#line 1319 "cplus.met"
                    PPTREE _ptTree0=0;
#line 1319 "cplus.met"
                    if ( (_ptTree0=NQUICK_CALL(_Tak(stat_all)(error_free), 144, cplus))== (PPTREE) -1 ) {
#line 1319 "cplus.met"
                        MulFreeTree(6,_ptTree0,_addlist1,_addlist2,list,list2,retTree);
                        PROG_EXIT(stat_if_dir_exit,"stat_if_dir")
#line 1319 "cplus.met"
                    }
#line 1319 "cplus.met"
                    _addlist2 =AddList(_addlist2 , _ptTree0);
#line 1319 "cplus.met"
                }
#line 1319 "cplus.met"
#line 1319 "cplus.met"
                if (list2){
#line 1319 "cplus.met"
#line 1319 "cplus.met"
                    _addlist2 = SonTree (_addlist2 ,2 );
#line 1319 "cplus.met"
                } else {
#line 1319 "cplus.met"
#line 1319 "cplus.met"
                    list2 = _addlist2 ;
#line 1319 "cplus.met"
                }
#line 1319 "cplus.met"
            } 
#line 1319 "cplus.met"
#line 1320 "cplus.met"
            {
#line 1320 "cplus.met"
                PPTREE _ptTree0=0;
#line 1320 "cplus.met"
                if ( (_ptTree0=NQUICK_CALL(_Tak(none_statement)(error_free), 112, cplus))== (PPTREE) -1 ) {
#line 1320 "cplus.met"
                    MulFreeTree(6,_ptTree0,_addlist1,_addlist2,list,list2,retTree);
                    PROG_EXIT(stat_if_dir_exit,"stat_if_dir")
#line 1320 "cplus.met"
                }
#line 1320 "cplus.met"
                list2 =AddList(list2 , _ptTree0);
#line 1320 "cplus.met"
            }
#line 1320 "cplus.met"
#line 1321 "cplus.met"
            (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 1321 "cplus.met"
            if ( ! TERM_OR_META(ENDIF_DIR,"ENDIF_DIR") || !(CommTerm(),1)) {
#line 1321 "cplus.met"
                MulFreeTree(5,_addlist1,_addlist2,list,list2,retTree);
                TOKEN_EXIT(stat_if_dir_exit,"ENDIF_DIR")
#line 1321 "cplus.met"
            } else {
#line 1321 "cplus.met"
                tokenAhead = 0 ;
#line 1321 "cplus.met"
            }
#line 1321 "cplus.met"
#line 1322 "cplus.met"
            {
#line 1322 "cplus.met"
                PPTREE _ptTree0=0;
#line 1322 "cplus.met"
                _ptTree0=ReplaceTree(retTree ,3 ,list2 );
#line 1322 "cplus.met"
                _retValue =_ptTree0;
#line 1322 "cplus.met"
                goto stat_if_dir_ret;
#line 1322 "cplus.met"
            }
#line 1322 "cplus.met"
#line 1322 "cplus.met"
            break;
#line 1322 "cplus.met"
#line 1324 "cplus.met"
        case ELIF_DIR : 
#line 1324 "cplus.met"
            tokenAhead = 0 ;
#line 1324 "cplus.met"
            CommTerm();
#line 1324 "cplus.met"
#line 1324 "cplus.met"
            {
#line 1324 "cplus.met"
                PPTREE _ptTree0=0;
#line 1324 "cplus.met"
                {
#line 1324 "cplus.met"
                    PPTREE _ptTree1=0;
#line 1324 "cplus.met"
                    if ( (_ptTree1=NQUICK_CALL(_Tak(stat_if_dir)(error_free), 147, cplus))== (PPTREE) -1 ) {
#line 1324 "cplus.met"
                        MulFreeTree(7,_ptTree1,_ptTree0,_addlist1,_addlist2,list,list2,retTree);
                        PROG_EXIT(stat_if_dir_exit,"stat_if_dir")
#line 1324 "cplus.met"
                    }
#line 1324 "cplus.met"
                    _ptTree0=ReplaceTree(retTree , 3 , _ptTree1);
#line 1324 "cplus.met"
                }
#line 1324 "cplus.met"
                _retValue =_ptTree0;
#line 1324 "cplus.met"
                goto stat_if_dir_ret;
#line 1324 "cplus.met"
            }
#line 1324 "cplus.met"
            break;
#line 1324 "cplus.met"
#line 1325 "cplus.met"
        case ENDIF_DIR : 
#line 1325 "cplus.met"
            tokenAhead = 0 ;
#line 1325 "cplus.met"
            CommTerm();
#line 1325 "cplus.met"
#line 1325 "cplus.met"
            {
#line 1325 "cplus.met"
                _retValue = retTree ;
#line 1325 "cplus.met"
                goto stat_if_dir_ret;
#line 1325 "cplus.met"
                
#line 1325 "cplus.met"
            }
#line 1325 "cplus.met"
            break;
#line 1325 "cplus.met"
        default :
#line 1325 "cplus.met"
            MulFreeTree(5,_addlist1,_addlist2,list,list2,retTree);
            CASE_EXIT(stat_if_dir_exit,"either ELSE_DIR or ELIF_DIR or ENDIF_DIR")
#line 1325 "cplus.met"
            break;
#line 1325 "cplus.met"
    }
#line 1325 "cplus.met"
#line 1325 "cplus.met"
#line 1326 "cplus.met"
(tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 1326 "cplus.met"
if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,(PPTREE) 0,lastTree); else {_lastTree=(PPTREE)0;_funcLevel--;}
#line 1326 "cplus.met"
keepCarriage =  _oldkeepCarriage;
#line 1326 "cplus.met"
return((PPTREE) 0);
#line 1326 "cplus.met"

#line 1326 "cplus.met"
stat_if_dir_exit :
#line 1326 "cplus.met"

#line 1326 "cplus.met"
    _Debug = TRACE_RULE("stat_if_dir",TRACE_EXIT,(PPTREE)0);
#line 1326 "cplus.met"
    _funcLevel--;
#line 1326 "cplus.met"
    keepCarriage =  _oldkeepCarriage;
#line 1326 "cplus.met"
    return((PPTREE) -1) ;
#line 1326 "cplus.met"

#line 1326 "cplus.met"
stat_if_dir_ret :
#line 1326 "cplus.met"
    
#line 1326 "cplus.met"
    _Debug = TRACE_RULE("stat_if_dir",TRACE_RETURN,_retValue);
#line 1326 "cplus.met"
    (tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 1326 "cplus.met"
    if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,_retValue,lastTree); else {_lastTree=_retValue;_funcLevel--;}
#line 1326 "cplus.met"
    keepCarriage =  _oldkeepCarriage;
#line 1326 "cplus.met"
    return _retValue ;
#line 1326 "cplus.met"
}
#line 1326 "cplus.met"

#line 1326 "cplus.met"
#line 1367 "cplus.met"
PPTREE cplus::stat_ifdef_dir ( int error_free)
#line 1367 "cplus.met"
{
#line 1367 "cplus.met"
    int  _oldkeepCarriage = keepCarriage;
#line 1367 "cplus.met"
    PFILE_POSITION _filePosition = (PFILE_POSITION) 0;

#line 1367 "cplus.met"
    int _value,_nbPre = 0 ;
#line 1367 "cplus.met"
    PCOMM_ELEM _ptPreComm = ((tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1))),listComm?LookComm(&_nbPre):(_funcLevel++,(PCOMM_ELEM)0));
#line 1367 "cplus.met"
    int _Debug = TRACE_RULE("stat_ifdef_dir",TRACE_ENTER,(PPTREE)0);
#line 1367 "cplus.met"
    PPTREE lastTree = _lastTree,_retValue ;
#line 1367 "cplus.met"
#line 1367 "cplus.met"
    PPTREE _addlist1 = (PPTREE) 0,_addlist2 = (PPTREE) 0;
#line 1367 "cplus.met"
#line 1367 "cplus.met"
    PPTREE retTree = (PPTREE) 0,list = (PPTREE) 0,list2 = (PPTREE) 0,express = (PPTREE) 0;
#line 1367 "cplus.met"
#line 1369 "cplus.met"
    if ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&TERM_OR_META(IFDEF_DIR,"IFDEF_DIR") && (tokenAhead = 0,CommTerm(),1)){
#line 1369 "cplus.met"
#line 1370 "cplus.met"
#line 1371 "cplus.met"
        {
#line 1371 "cplus.met"
            keepCarriage = 1 ;
#line 1371 "cplus.met"
#line 1372 "cplus.met"
#line 1373 "cplus.met"
            {
#line 1373 "cplus.met"
                PPTREE _ptTree0=0,_ptRes0=0;
#line 1373 "cplus.met"
                _ptRes0= MakeTree(IFDEF_DIR, 3);
#line 1373 "cplus.met"
                if ( (_ptTree0=NQUICK_CALL(_Tak(expression)(error_free), 67, cplus))== (PPTREE) -1 ) {
#line 1373 "cplus.met"
                    MulFreeTree(8,_ptRes0,_ptTree0,_addlist1,_addlist2,express,list,list2,retTree);
                    PROG_EXIT(stat_ifdef_dir_exit,"stat_ifdef_dir")
#line 1373 "cplus.met"
                }
#line 1373 "cplus.met"
                ReplaceTree(_ptRes0, 1, _ptTree0);
#line 1373 "cplus.met"
                retTree=_ptRes0;
#line 1373 "cplus.met"
            }
#line 1373 "cplus.met"
#line 1374 "cplus.met"
            (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 1374 "cplus.met"
            if ( ! TERM_OR_META(CARRIAGE_RETURN,"CARRIAGE_RETURN") || !(CommTerm(),1)) {
#line 1374 "cplus.met"
                MulFreeTree(6,_addlist1,_addlist2,express,list,list2,retTree);
                TOKEN_EXIT(stat_ifdef_dir_exit,"CARRIAGE_RETURN")
#line 1374 "cplus.met"
            } else {
#line 1374 "cplus.met"
                tokenAhead = 0 ;
#line 1374 "cplus.met"
            }
#line 1374 "cplus.met"
#line 1374 "cplus.met"
            keepCarriage =  _oldkeepCarriage;
#line 1374 "cplus.met"
        }
#line 1374 "cplus.met"
#line 1374 "cplus.met"
#line 1375 "cplus.met"
    } else {
#line 1375 "cplus.met"
#line 1378 "cplus.met"
#line 1379 "cplus.met"
        (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 1379 "cplus.met"
        if ( ! TERM_OR_META(IFNDEF_DIR,"IFNDEF_DIR") || !(CommTerm(),1)) {
#line 1379 "cplus.met"
            MulFreeTree(6,_addlist1,_addlist2,express,list,list2,retTree);
            TOKEN_EXIT(stat_ifdef_dir_exit,"IFNDEF_DIR")
#line 1379 "cplus.met"
        } else {
#line 1379 "cplus.met"
            tokenAhead = 0 ;
#line 1379 "cplus.met"
        }
#line 1379 "cplus.met"
#line 1380 "cplus.met"
        {
#line 1380 "cplus.met"
            keepCarriage = 1 ;
#line 1380 "cplus.met"
#line 1381 "cplus.met"
#line 1382 "cplus.met"
            if ( (express=NQUICK_CALL(_Tak(expression)(error_free), 67, cplus))== (PPTREE) -1 ) {
#line 1382 "cplus.met"
                MulFreeTree(6,_addlist1,_addlist2,express,list,list2,retTree);
                PROG_EXIT(stat_ifdef_dir_exit,"stat_ifdef_dir")
#line 1382 "cplus.met"
            }
#line 1382 "cplus.met"
#line 1383 "cplus.met"
            (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 1383 "cplus.met"
            if ( ! TERM_OR_META(CARRIAGE_RETURN,"CARRIAGE_RETURN") || !(CommTerm(),1)) {
#line 1383 "cplus.met"
                MulFreeTree(6,_addlist1,_addlist2,express,list,list2,retTree);
                TOKEN_EXIT(stat_ifdef_dir_exit,"CARRIAGE_RETURN")
#line 1383 "cplus.met"
            } else {
#line 1383 "cplus.met"
                tokenAhead = 0 ;
#line 1383 "cplus.met"
            }
#line 1383 "cplus.met"
#line 1383 "cplus.met"
            keepCarriage =  _oldkeepCarriage;
#line 1383 "cplus.met"
        }
#line 1383 "cplus.met"
#line 1385 "cplus.met"
        {
#line 1385 "cplus.met"
            PPTREE _ptRes0=0;
#line 1385 "cplus.met"
            _ptRes0= MakeTree(IFNDEF_DIR, 3);
#line 1385 "cplus.met"
            ReplaceTree(_ptRes0, 1, express );
#line 1385 "cplus.met"
            retTree=_ptRes0;
#line 1385 "cplus.met"
        }
#line 1385 "cplus.met"
#line 1385 "cplus.met"
    }
#line 1385 "cplus.met"
#line 1385 "cplus.met"
    _addlist1 = list ;
#line 1385 "cplus.met"
#line 1387 "cplus.met"
    while (((! ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN( ELSE_DIR,"ELSE_DIR"))) && 
#line 1387 "cplus.met"
           (! ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN( ELIF_DIR,"ELIF_DIR")))) && 
#line 1387 "cplus.met"
          (! ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN( ENDIF_DIR,"ENDIF_DIR")))) { 
#line 1387 "cplus.met"
#line 1388 "cplus.met"
#line 1388 "cplus.met"
        {
#line 1388 "cplus.met"
            PPTREE _ptTree0=0;
#line 1388 "cplus.met"
            if ( (_ptTree0=NQUICK_CALL(_Tak(stat_all)(error_free), 144, cplus))== (PPTREE) -1 ) {
#line 1388 "cplus.met"
                MulFreeTree(7,_ptTree0,_addlist1,_addlist2,express,list,list2,retTree);
                PROG_EXIT(stat_ifdef_dir_exit,"stat_ifdef_dir")
#line 1388 "cplus.met"
            }
#line 1388 "cplus.met"
            _addlist1 =AddList(_addlist1 , _ptTree0);
#line 1388 "cplus.met"
        }
#line 1388 "cplus.met"
#line 1388 "cplus.met"
        if (list){
#line 1388 "cplus.met"
#line 1388 "cplus.met"
            _addlist1 = SonTree (_addlist1 ,2 );
#line 1388 "cplus.met"
        } else {
#line 1388 "cplus.met"
#line 1388 "cplus.met"
            list = _addlist1 ;
#line 1388 "cplus.met"
        }
#line 1388 "cplus.met"
    } 
#line 1388 "cplus.met"
#line 1389 "cplus.met"
    {
#line 1389 "cplus.met"
        PPTREE _ptTree0=0;
#line 1389 "cplus.met"
        if ( (_ptTree0=NQUICK_CALL(_Tak(none_statement)(error_free), 112, cplus))== (PPTREE) -1 ) {
#line 1389 "cplus.met"
            MulFreeTree(7,_ptTree0,_addlist1,_addlist2,express,list,list2,retTree);
            PROG_EXIT(stat_ifdef_dir_exit,"stat_ifdef_dir")
#line 1389 "cplus.met"
        }
#line 1389 "cplus.met"
        list =AddList(list , _ptTree0);
#line 1389 "cplus.met"
    }
#line 1389 "cplus.met"
#line 1390 "cplus.met"
    ReplaceTree(retTree ,2 ,list );
#line 1390 "cplus.met"
#line 1391 "cplus.met"
    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 1391 "cplus.met"
    switch( lexEl.Value) {
#line 1391 "cplus.met"
#line 1392 "cplus.met"
        case META : 
#line 1392 "cplus.met"
        case ELSE_DIR : 
#line 1392 "cplus.met"
            tokenAhead = 0 ;
#line 1392 "cplus.met"
            CommTerm();
#line 1392 "cplus.met"
#line 1393 "cplus.met"
#line 1393 "cplus.met"
            _addlist2 = list2 ;
#line 1393 "cplus.met"
#line 1394 "cplus.met"
            while (((tokenAhead && tokenAhead != -1)|| (c != EOF)) && 
#line 1394 "cplus.met"
                  (! ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN( ENDIF_DIR,"ENDIF_DIR")))) { 
#line 1394 "cplus.met"
#line 1395 "cplus.met"
#line 1395 "cplus.met"
                {
#line 1395 "cplus.met"
                    PPTREE _ptTree0=0;
#line 1395 "cplus.met"
                    if ( (_ptTree0=NQUICK_CALL(_Tak(stat_all)(error_free), 144, cplus))== (PPTREE) -1 ) {
#line 1395 "cplus.met"
                        MulFreeTree(7,_ptTree0,_addlist1,_addlist2,express,list,list2,retTree);
                        PROG_EXIT(stat_ifdef_dir_exit,"stat_ifdef_dir")
#line 1395 "cplus.met"
                    }
#line 1395 "cplus.met"
                    _addlist2 =AddList(_addlist2 , _ptTree0);
#line 1395 "cplus.met"
                }
#line 1395 "cplus.met"
#line 1395 "cplus.met"
                if (list2){
#line 1395 "cplus.met"
#line 1395 "cplus.met"
                    _addlist2 = SonTree (_addlist2 ,2 );
#line 1395 "cplus.met"
                } else {
#line 1395 "cplus.met"
#line 1395 "cplus.met"
                    list2 = _addlist2 ;
#line 1395 "cplus.met"
                }
#line 1395 "cplus.met"
            } 
#line 1395 "cplus.met"
#line 1396 "cplus.met"
            {
#line 1396 "cplus.met"
                PPTREE _ptTree0=0;
#line 1396 "cplus.met"
                if ( (_ptTree0=NQUICK_CALL(_Tak(none_statement)(error_free), 112, cplus))== (PPTREE) -1 ) {
#line 1396 "cplus.met"
                    MulFreeTree(7,_ptTree0,_addlist1,_addlist2,express,list,list2,retTree);
                    PROG_EXIT(stat_ifdef_dir_exit,"stat_ifdef_dir")
#line 1396 "cplus.met"
                }
#line 1396 "cplus.met"
                list2 =AddList(list2 , _ptTree0);
#line 1396 "cplus.met"
            }
#line 1396 "cplus.met"
#line 1397 "cplus.met"
            (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 1397 "cplus.met"
            if ( ! TERM_OR_META(ENDIF_DIR,"ENDIF_DIR") || !(CommTerm(),1)) {
#line 1397 "cplus.met"
                MulFreeTree(6,_addlist1,_addlist2,express,list,list2,retTree);
                TOKEN_EXIT(stat_ifdef_dir_exit,"ENDIF_DIR")
#line 1397 "cplus.met"
            } else {
#line 1397 "cplus.met"
                tokenAhead = 0 ;
#line 1397 "cplus.met"
            }
#line 1397 "cplus.met"
#line 1398 "cplus.met"
            {
#line 1398 "cplus.met"
                PPTREE _ptTree0=0;
#line 1398 "cplus.met"
                _ptTree0=ReplaceTree(retTree ,3 ,list2 );
#line 1398 "cplus.met"
                _retValue =_ptTree0;
#line 1398 "cplus.met"
                goto stat_ifdef_dir_ret;
#line 1398 "cplus.met"
            }
#line 1398 "cplus.met"
#line 1398 "cplus.met"
            break;
#line 1398 "cplus.met"
#line 1400 "cplus.met"
        case ELIF_DIR : 
#line 1400 "cplus.met"
            tokenAhead = 0 ;
#line 1400 "cplus.met"
            CommTerm();
#line 1400 "cplus.met"
#line 1400 "cplus.met"
            {
#line 1400 "cplus.met"
                PPTREE _ptTree0=0;
#line 1400 "cplus.met"
                {
#line 1400 "cplus.met"
                    PPTREE _ptTree1=0;
#line 1400 "cplus.met"
                    if ( (_ptTree1=NQUICK_CALL(_Tak(stat_if_dir)(error_free), 147, cplus))== (PPTREE) -1 ) {
#line 1400 "cplus.met"
                        MulFreeTree(8,_ptTree1,_ptTree0,_addlist1,_addlist2,express,list,list2,retTree);
                        PROG_EXIT(stat_ifdef_dir_exit,"stat_ifdef_dir")
#line 1400 "cplus.met"
                    }
#line 1400 "cplus.met"
                    _ptTree0=ReplaceTree(retTree , 3 , _ptTree1);
#line 1400 "cplus.met"
                }
#line 1400 "cplus.met"
                _retValue =_ptTree0;
#line 1400 "cplus.met"
                goto stat_ifdef_dir_ret;
#line 1400 "cplus.met"
            }
#line 1400 "cplus.met"
            break;
#line 1400 "cplus.met"
#line 1401 "cplus.met"
        case ENDIF_DIR : 
#line 1401 "cplus.met"
            tokenAhead = 0 ;
#line 1401 "cplus.met"
            CommTerm();
#line 1401 "cplus.met"
#line 1401 "cplus.met"
            {
#line 1401 "cplus.met"
                _retValue = retTree ;
#line 1401 "cplus.met"
                goto stat_ifdef_dir_ret;
#line 1401 "cplus.met"
                
#line 1401 "cplus.met"
            }
#line 1401 "cplus.met"
            break;
#line 1401 "cplus.met"
        default :
#line 1401 "cplus.met"
            MulFreeTree(6,_addlist1,_addlist2,express,list,list2,retTree);
            CASE_EXIT(stat_ifdef_dir_exit,"either ELSE_DIR or ELIF_DIR or ENDIF_DIR")
#line 1401 "cplus.met"
            break;
#line 1401 "cplus.met"
    }
#line 1401 "cplus.met"
#line 1401 "cplus.met"
#line 1402 "cplus.met"
(tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 1402 "cplus.met"
if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,(PPTREE) 0,lastTree); else {_lastTree=(PPTREE)0;_funcLevel--;}
#line 1402 "cplus.met"
keepCarriage =  _oldkeepCarriage;
#line 1402 "cplus.met"
return((PPTREE) 0);
#line 1402 "cplus.met"

#line 1402 "cplus.met"
stat_ifdef_dir_exit :
#line 1402 "cplus.met"

#line 1402 "cplus.met"
    _Debug = TRACE_RULE("stat_ifdef_dir",TRACE_EXIT,(PPTREE)0);
#line 1402 "cplus.met"
    _funcLevel--;
#line 1402 "cplus.met"
    keepCarriage =  _oldkeepCarriage;
#line 1402 "cplus.met"
    return((PPTREE) -1) ;
#line 1402 "cplus.met"

#line 1402 "cplus.met"
stat_ifdef_dir_ret :
#line 1402 "cplus.met"
    
#line 1402 "cplus.met"
    _Debug = TRACE_RULE("stat_ifdef_dir",TRACE_RETURN,_retValue);
#line 1402 "cplus.met"
    (tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 1402 "cplus.met"
    if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,_retValue,lastTree); else {_lastTree=_retValue;_funcLevel--;}
#line 1402 "cplus.met"
    keepCarriage =  _oldkeepCarriage;
#line 1402 "cplus.met"
    return _retValue ;
#line 1402 "cplus.met"
}
#line 1402 "cplus.met"

#line 1402 "cplus.met"
#line 3772 "cplus.met"
PPTREE cplus::statement ( int error_free)
#line 3772 "cplus.met"
{
#line 3772 "cplus.met"
    int  _oldswitchContext = switchContext;
#line 3772 "cplus.met"
    PFILE_POSITION _filePosition = (PFILE_POSITION) 0;

#line 3772 "cplus.met"
    int _value,_nbPre = 0 ;
#line 3772 "cplus.met"
    PCOMM_ELEM _ptPreComm = ((tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1))),listComm?LookComm(&_nbPre):(_funcLevel++,(PCOMM_ELEM)0));
#line 3772 "cplus.met"
    int _Debug = TRACE_RULE("statement",TRACE_ENTER,(PPTREE)0);
#line 3772 "cplus.met"
    PPTREE lastTree = _lastTree,_retValue ;
#line 3772 "cplus.met"
#line 3772 "cplus.met"
    PPTREE statTree = (PPTREE) 0,opt = (PPTREE) 0,stat = (PPTREE) 0;
#line 3772 "cplus.met"
#line 3774 "cplus.met"
    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3774 "cplus.met"
    switch( lexEl.Value) {
#line 3774 "cplus.met"
#line 3775 "cplus.met"
        case BREAK : 
#line 3775 "cplus.met"
            tokenAhead = 0 ;
#line 3775 "cplus.met"
            CommTerm();
#line 3775 "cplus.met"
#line 3776 "cplus.met"
#line 3777 "cplus.met"
            {
#line 3777 "cplus.met"
                PPTREE _ptRes0=0;
#line 3777 "cplus.met"
                _ptRes0= MakeTree(BREAK, 1);
#line 3777 "cplus.met"
                statTree=_ptRes0;
#line 3777 "cplus.met"
            }
#line 3777 "cplus.met"
#line 3778 "cplus.met"
            (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3778 "cplus.met"
            if (  !SEE_TOKEN( PVIR,";") || !(CommTerm(),1)) {
#line 3778 "cplus.met"
                MulFreeTree(3,opt,stat,statTree);
                TOKEN_EXIT(statement_exit,";")
#line 3778 "cplus.met"
            } else {
#line 3778 "cplus.met"
                tokenAhead = 0 ;
#line 3778 "cplus.met"
            }
#line 3778 "cplus.met"
#line 3778 "cplus.met"
            break;
#line 3778 "cplus.met"
#line 3780 "cplus.met"
        case CONTINUE : 
#line 3780 "cplus.met"
            tokenAhead = 0 ;
#line 3780 "cplus.met"
            CommTerm();
#line 3780 "cplus.met"
#line 3781 "cplus.met"
#line 3782 "cplus.met"
            {
#line 3782 "cplus.met"
                PPTREE _ptRes0=0;
#line 3782 "cplus.met"
                _ptRes0= MakeTree(CONTINUE, 1);
#line 3782 "cplus.met"
                statTree=_ptRes0;
#line 3782 "cplus.met"
            }
#line 3782 "cplus.met"
#line 3783 "cplus.met"
            (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3783 "cplus.met"
            if (  !SEE_TOKEN( PVIR,";") || !(CommTerm(),1)) {
#line 3783 "cplus.met"
                MulFreeTree(3,opt,stat,statTree);
                TOKEN_EXIT(statement_exit,";")
#line 3783 "cplus.met"
            } else {
#line 3783 "cplus.met"
                tokenAhead = 0 ;
#line 3783 "cplus.met"
            }
#line 3783 "cplus.met"
#line 3783 "cplus.met"
            break;
#line 3783 "cplus.met"
#line 3785 "cplus.met"
        case DO : 
#line 3785 "cplus.met"
            tokenAhead = 0 ;
#line 3785 "cplus.met"
            CommTerm();
#line 3785 "cplus.met"
#line 3786 "cplus.met"
#line 3787 "cplus.met"
            {
#line 3787 "cplus.met"
                switchContext = 0 ;
#line 3787 "cplus.met"
#line 3788 "cplus.met"
                {
#line 3788 "cplus.met"
                    PPTREE _ptTree0=0,_ptRes0=0;
#line 3788 "cplus.met"
                    _ptRes0= MakeTree(DO, 2);
#line 3788 "cplus.met"
                    if ( (_ptTree0=NQUICK_CALL(_Tak(statement)(error_free), 149, cplus))== (PPTREE) -1 ) {
#line 3788 "cplus.met"
                        MulFreeTree(5,_ptRes0,_ptTree0,opt,stat,statTree);
                        PROG_EXIT(statement_exit,"statement")
#line 3788 "cplus.met"
                    }
#line 3788 "cplus.met"
                    ReplaceTree(_ptRes0, 1, _ptTree0);
#line 3788 "cplus.met"
                    statTree=_ptRes0;
#line 3788 "cplus.met"
                }
#line 3788 "cplus.met"
                switchContext =  _oldswitchContext;
#line 3788 "cplus.met"
            }
#line 3788 "cplus.met"
#line 3789 "cplus.met"
            (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3789 "cplus.met"
            if (  !SEE_TOKEN( WHILE,"while") || !(CommTerm(),1)) {
#line 3789 "cplus.met"
                MulFreeTree(3,opt,stat,statTree);
                TOKEN_EXIT(statement_exit,"while")
#line 3789 "cplus.met"
            } else {
#line 3789 "cplus.met"
                tokenAhead = 0 ;
#line 3789 "cplus.met"
            }
#line 3789 "cplus.met"
#line 3790 "cplus.met"
            (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3790 "cplus.met"
            if (  !SEE_TOKEN( POUV,"(") || !(CommTerm(),1)) {
#line 3790 "cplus.met"
                MulFreeTree(3,opt,stat,statTree);
                TOKEN_EXIT(statement_exit,"(")
#line 3790 "cplus.met"
            } else {
#line 3790 "cplus.met"
                tokenAhead = 0 ;
#line 3790 "cplus.met"
            }
#line 3790 "cplus.met"
#line 3791 "cplus.met"
            {
#line 3791 "cplus.met"
                PPTREE _ptTree0=0;
#line 3791 "cplus.met"
                if ( (_ptTree0=NQUICK_CALL(_Tak(expression)(error_free), 67, cplus))== (PPTREE) -1 ) {
#line 3791 "cplus.met"
                    MulFreeTree(4,_ptTree0,opt,stat,statTree);
                    PROG_EXIT(statement_exit,"statement")
#line 3791 "cplus.met"
                }
#line 3791 "cplus.met"
                ReplaceTree(statTree , 2 , _ptTree0);
#line 3791 "cplus.met"
            }
#line 3791 "cplus.met"
#line 3792 "cplus.met"
            (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3792 "cplus.met"
            if (  !SEE_TOKEN( PFER,")") || !(CommTerm(),1)) {
#line 3792 "cplus.met"
                MulFreeTree(3,opt,stat,statTree);
                TOKEN_EXIT(statement_exit,")")
#line 3792 "cplus.met"
            } else {
#line 3792 "cplus.met"
                tokenAhead = 0 ;
#line 3792 "cplus.met"
            }
#line 3792 "cplus.met"
#line 3793 "cplus.met"
            (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3793 "cplus.met"
            if (  !SEE_TOKEN( PVIR,";") || !(CommTerm(),1)) {
#line 3793 "cplus.met"
                MulFreeTree(3,opt,stat,statTree);
                TOKEN_EXIT(statement_exit,";")
#line 3793 "cplus.met"
            } else {
#line 3793 "cplus.met"
                tokenAhead = 0 ;
#line 3793 "cplus.met"
            }
#line 3793 "cplus.met"
#line 3793 "cplus.met"
            break;
#line 3793 "cplus.met"
#line 3795 "cplus.met"
        case AOUV : 
#line 3795 "cplus.met"
#line 3795 "cplus.met"
            if ( (statTree=NQUICK_CALL(_Tak(compound_statement)(error_free), 33, cplus))== (PPTREE) -1 ) {
#line 3795 "cplus.met"
                MulFreeTree(3,opt,stat,statTree);
                PROG_EXIT(statement_exit,"statement")
#line 3795 "cplus.met"
            }
#line 3795 "cplus.met"
            break;
#line 3795 "cplus.met"
#line 3796 "cplus.met"
        case FOR : 
#line 3796 "cplus.met"
            tokenAhead = 0 ;
#line 3796 "cplus.met"
            CommTerm();
#line 3796 "cplus.met"
#line 3796 "cplus.met"
            {
#line 3796 "cplus.met"
                PPTREE _ptTree0=0;
#line 3796 "cplus.met"
                if ( (_ptTree0=NQUICK_CALL(_Tak(for_statement)(error_free), 80, cplus))== (PPTREE) -1 ) {
#line 3796 "cplus.met"
                    MulFreeTree(4,_ptTree0,opt,stat,statTree);
                    PROG_EXIT(statement_exit,"statement")
#line 3796 "cplus.met"
                }
#line 3796 "cplus.met"
                _retValue =_ptTree0;
#line 3796 "cplus.met"
                goto statement_ret;
#line 3796 "cplus.met"
            }
#line 3796 "cplus.met"
            break;
#line 3796 "cplus.met"
#line 3797 "cplus.met"
        case GOTO : 
#line 3797 "cplus.met"
            tokenAhead = 0 ;
#line 3797 "cplus.met"
            CommTerm();
#line 3797 "cplus.met"
#line 3798 "cplus.met"
#line 3799 "cplus.met"
            {
#line 3799 "cplus.met"
                PPTREE _ptTree0=0,_ptRes0=0;
#line 3799 "cplus.met"
                _ptRes0= MakeTree(GOTO, 1);
#line 3799 "cplus.met"
                {
#line 3799 "cplus.met"
                    PPTREE _ptTree1=0,_ptRes1=0;
#line 3799 "cplus.met"
                    _ptRes1= MakeTree(IDENT, 1);
#line 3799 "cplus.met"
                    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3799 "cplus.met"
                    if ( ! TERM_OR_META(IDENT,"IDENT") || !(BUILD_TERM_META(_ptTree1))) {
#line 3799 "cplus.met"
                        MulFreeTree(7,_ptRes1,_ptTree1,_ptRes0,_ptTree0,opt,stat,statTree);
                        TOKEN_EXIT(statement_exit,"IDENT")
#line 3799 "cplus.met"
                    } else {
#line 3799 "cplus.met"
                        tokenAhead = 0 ;
#line 3799 "cplus.met"
                    }
#line 3799 "cplus.met"
                    ReplaceTree(_ptRes1, 1, _ptTree1);
#line 3799 "cplus.met"
                    _ptTree0=_ptRes1;
#line 3799 "cplus.met"
                }
#line 3799 "cplus.met"
                ReplaceTree(_ptRes0, 1, _ptTree0);
#line 3799 "cplus.met"
                statTree=_ptRes0;
#line 3799 "cplus.met"
            }
#line 3799 "cplus.met"
#line 3800 "cplus.met"
            (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3800 "cplus.met"
            if (  !SEE_TOKEN( PVIR,";") || !(CommTerm(),1)) {
#line 3800 "cplus.met"
                MulFreeTree(3,opt,stat,statTree);
                TOKEN_EXIT(statement_exit,";")
#line 3800 "cplus.met"
            } else {
#line 3800 "cplus.met"
                tokenAhead = 0 ;
#line 3800 "cplus.met"
            }
#line 3800 "cplus.met"
#line 3800 "cplus.met"
            break;
#line 3800 "cplus.met"
#line 3802 "cplus.met"
        case IF : 
#line 3802 "cplus.met"
            tokenAhead = 0 ;
#line 3802 "cplus.met"
            CommTerm();
#line 3802 "cplus.met"
#line 3803 "cplus.met"
#line 3804 "cplus.met"
            if ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN(CONSTEVAL,"consteval") && (tokenAhead = 0,CommTerm(),1)){
#line 3804 "cplus.met"
#line 3805 "cplus.met"
                {
#line 3805 "cplus.met"
                    PPTREE _ptTree0=0,_ptRes0=0;
#line 3805 "cplus.met"
                    _ptRes0= MakeTree(IF, 3);
#line 3805 "cplus.met"
                    {
#line 3805 "cplus.met"
                        PPTREE _ptRes1=0;
#line 3805 "cplus.met"
                        _ptRes1= MakeTree(CONSTEVAL, 0);
#line 3805 "cplus.met"
                        _ptTree0=_ptRes1;
#line 3805 "cplus.met"
                    }
#line 3805 "cplus.met"
                    ReplaceTree(_ptRes0, 1, _ptTree0);
#line 3805 "cplus.met"
                    statTree=_ptRes0;
#line 3805 "cplus.met"
                }
#line 3805 "cplus.met"
            } else {
#line 3805 "cplus.met"
#line 3807 "cplus.met"
#line 3808 "cplus.met"
                (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3808 "cplus.met"
                if (  !SEE_TOKEN( POUV,"(") || !(CommTerm(),1)) {
#line 3808 "cplus.met"
                    MulFreeTree(3,opt,stat,statTree);
                    TOKEN_EXIT(statement_exit,"(")
#line 3808 "cplus.met"
                } else {
#line 3808 "cplus.met"
                    tokenAhead = 0 ;
#line 3808 "cplus.met"
                }
#line 3808 "cplus.met"
#line 3809 "cplus.met"
                {
#line 3809 "cplus.met"
                    PPTREE _ptTree0=0,_ptRes0=0;
#line 3809 "cplus.met"
                    _ptRes0= MakeTree(IF, 3);
#line 3809 "cplus.met"
                    if ( (_ptTree0=NQUICK_CALL(_Tak(expression)(error_free), 67, cplus))== (PPTREE) -1 ) {
#line 3809 "cplus.met"
                        MulFreeTree(5,_ptRes0,_ptTree0,opt,stat,statTree);
                        PROG_EXIT(statement_exit,"statement")
#line 3809 "cplus.met"
                    }
#line 3809 "cplus.met"
                    ReplaceTree(_ptRes0, 1, _ptTree0);
#line 3809 "cplus.met"
                    statTree=_ptRes0;
#line 3809 "cplus.met"
                }
#line 3809 "cplus.met"
#line 3810 "cplus.met"
                (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3810 "cplus.met"
                if (  !SEE_TOKEN( PFER,")") || !(CommTerm(),1)) {
#line 3810 "cplus.met"
                    MulFreeTree(3,opt,stat,statTree);
                    TOKEN_EXIT(statement_exit,")")
#line 3810 "cplus.met"
                } else {
#line 3810 "cplus.met"
                    tokenAhead = 0 ;
#line 3810 "cplus.met"
                }
#line 3810 "cplus.met"
#line 3810 "cplus.met"
            }
#line 3810 "cplus.met"
#line 3812 "cplus.met"
            {
#line 3812 "cplus.met"
                switchContext = 0 ;
#line 3812 "cplus.met"
#line 3813 "cplus.met"
                {
#line 3813 "cplus.met"
                    PPTREE _ptTree0=0;
#line 3813 "cplus.met"
                    if ( (_ptTree0=NQUICK_CALL(_Tak(statement)(error_free), 149, cplus))== (PPTREE) -1 ) {
#line 3813 "cplus.met"
                        MulFreeTree(4,_ptTree0,opt,stat,statTree);
                        PROG_EXIT(statement_exit,"statement")
#line 3813 "cplus.met"
                    }
#line 3813 "cplus.met"
                    ReplaceTree(statTree , 2 , _ptTree0);
#line 3813 "cplus.met"
                }
#line 3813 "cplus.met"
                switchContext =  _oldswitchContext;
#line 3813 "cplus.met"
            }
#line 3813 "cplus.met"
#line 3814 "cplus.met"
            if ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN(ELSE,"else") && (tokenAhead = 0,CommTerm(),1)){
#line 3814 "cplus.met"
#line 3815 "cplus.met"
                {
#line 3815 "cplus.met"
                    switchContext = 0 ;
#line 3815 "cplus.met"
#line 3816 "cplus.met"
                    {
#line 3816 "cplus.met"
                        PPTREE _ptTree0=0;
#line 3816 "cplus.met"
                        if ( (_ptTree0=NQUICK_CALL(_Tak(statement)(error_free), 149, cplus))== (PPTREE) -1 ) {
#line 3816 "cplus.met"
                            MulFreeTree(4,_ptTree0,opt,stat,statTree);
                            PROG_EXIT(statement_exit,"statement")
#line 3816 "cplus.met"
                        }
#line 3816 "cplus.met"
                        ReplaceTree(statTree , 3 , _ptTree0);
#line 3816 "cplus.met"
                    }
#line 3816 "cplus.met"
                    switchContext =  _oldswitchContext;
#line 3816 "cplus.met"
                }
#line 3816 "cplus.met"
            }
#line 3816 "cplus.met"
#line 3816 "cplus.met"
            break;
#line 3816 "cplus.met"
#line 3818 "cplus.met"
        case PVIR : 
#line 3818 "cplus.met"
            tokenAhead = 0 ;
#line 3818 "cplus.met"
            CommTerm();
#line 3818 "cplus.met"
#line 3818 "cplus.met"
            {
#line 3818 "cplus.met"
                PPTREE _ptRes0=0;
#line 3818 "cplus.met"
                _ptRes0= MakeTree(STAT_VOID, 0);
#line 3818 "cplus.met"
                statTree=_ptRes0;
#line 3818 "cplus.met"
            }
#line 3818 "cplus.met"
            break;
#line 3818 "cplus.met"
#line 3819 "cplus.met"
        case RETURN : 
#line 3819 "cplus.met"
            tokenAhead = 0 ;
#line 3819 "cplus.met"
            CommTerm();
#line 3819 "cplus.met"
#line 3820 "cplus.met"
#line 3821 "cplus.met"
            {
#line 3821 "cplus.met"
                PPTREE _ptRes0=0;
#line 3821 "cplus.met"
                _ptRes0= MakeTree(RETURN, 1);
#line 3821 "cplus.met"
                statTree=_ptRes0;
#line 3821 "cplus.met"
            }
#line 3821 "cplus.met"
#line 3822 "cplus.met"
            if (NPUSH_CALL_AFF_VERIF(opt = ,_Tak(expression), 67, cplus)){
#line 3822 "cplus.met"
#line 3823 "cplus.met"
                ReplaceTree(statTree ,1 ,opt );
#line 3823 "cplus.met"
#line 3823 "cplus.met"
            }
#line 3823 "cplus.met"
#line 3824 "cplus.met"
            (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3824 "cplus.met"
            if (  !SEE_TOKEN( PVIR,";") || !(CommTerm(),1)) {
#line 3824 "cplus.met"
                MulFreeTree(3,opt,stat,statTree);
                TOKEN_EXIT(statement_exit,";")
#line 3824 "cplus.met"
            } else {
#line 3824 "cplus.met"
                tokenAhead = 0 ;
#line 3824 "cplus.met"
            }
#line 3824 "cplus.met"
#line 3824 "cplus.met"
            break;
#line 3824 "cplus.met"
#line 3826 "cplus.met"
        case SWITCH : 
#line 3826 "cplus.met"
            tokenAhead = 0 ;
#line 3826 "cplus.met"
            CommTerm();
#line 3826 "cplus.met"
#line 3827 "cplus.met"
#line 3828 "cplus.met"
            (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3828 "cplus.met"
            if (  !SEE_TOKEN( POUV,"(") || !(CommTerm(),1)) {
#line 3828 "cplus.met"
                MulFreeTree(3,opt,stat,statTree);
                TOKEN_EXIT(statement_exit,"(")
#line 3828 "cplus.met"
            } else {
#line 3828 "cplus.met"
                tokenAhead = 0 ;
#line 3828 "cplus.met"
            }
#line 3828 "cplus.met"
#line 3829 "cplus.met"
            {
#line 3829 "cplus.met"
                PPTREE _ptTree0=0,_ptRes0=0;
#line 3829 "cplus.met"
                _ptRes0= MakeTree(SWITCH, 2);
#line 3829 "cplus.met"
                if ( (_ptTree0=NQUICK_CALL(_Tak(expression)(error_free), 67, cplus))== (PPTREE) -1 ) {
#line 3829 "cplus.met"
                    MulFreeTree(5,_ptRes0,_ptTree0,opt,stat,statTree);
                    PROG_EXIT(statement_exit,"statement")
#line 3829 "cplus.met"
                }
#line 3829 "cplus.met"
                ReplaceTree(_ptRes0, 1, _ptTree0);
#line 3829 "cplus.met"
                statTree=_ptRes0;
#line 3829 "cplus.met"
            }
#line 3829 "cplus.met"
#line 3830 "cplus.met"
            (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3830 "cplus.met"
            if (  !SEE_TOKEN( PFER,")") || !(CommTerm(),1)) {
#line 3830 "cplus.met"
                MulFreeTree(3,opt,stat,statTree);
                TOKEN_EXIT(statement_exit,")")
#line 3830 "cplus.met"
            } else {
#line 3830 "cplus.met"
                tokenAhead = 0 ;
#line 3830 "cplus.met"
            }
#line 3830 "cplus.met"
#line 3831 "cplus.met"
            {
#line 3831 "cplus.met"
                switchContext = 0 ;
#line 3831 "cplus.met"
#line 3832 "cplus.met"
                {
#line 3832 "cplus.met"
                    PPTREE _ptTree0=0;
#line 3832 "cplus.met"
                    if ( (_ptTree0=NQUICK_CALL(_Tak(switch_list)(error_free), 153, cplus))== (PPTREE) -1 ) {
#line 3832 "cplus.met"
                        MulFreeTree(4,_ptTree0,opt,stat,statTree);
                        PROG_EXIT(statement_exit,"statement")
#line 3832 "cplus.met"
                    }
#line 3832 "cplus.met"
                    ReplaceTree(statTree , 2 , _ptTree0);
#line 3832 "cplus.met"
                }
#line 3832 "cplus.met"
                switchContext =  _oldswitchContext;
#line 3832 "cplus.met"
            }
#line 3832 "cplus.met"
#line 3832 "cplus.met"
            break;
#line 3832 "cplus.met"
#line 3834 "cplus.met"
        case WHILE : 
#line 3834 "cplus.met"
            tokenAhead = 0 ;
#line 3834 "cplus.met"
            CommTerm();
#line 3834 "cplus.met"
#line 3835 "cplus.met"
#line 3836 "cplus.met"
            (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3836 "cplus.met"
            if (  !SEE_TOKEN( POUV,"(") || !(CommTerm(),1)) {
#line 3836 "cplus.met"
                MulFreeTree(3,opt,stat,statTree);
                TOKEN_EXIT(statement_exit,"(")
#line 3836 "cplus.met"
            } else {
#line 3836 "cplus.met"
                tokenAhead = 0 ;
#line 3836 "cplus.met"
            }
#line 3836 "cplus.met"
#line 3837 "cplus.met"
            {
#line 3837 "cplus.met"
                PPTREE _ptTree0=0,_ptRes0=0;
#line 3837 "cplus.met"
                _ptRes0= MakeTree(WHILE, 2);
#line 3837 "cplus.met"
                if ( (_ptTree0=NQUICK_CALL(_Tak(expression)(error_free), 67, cplus))== (PPTREE) -1 ) {
#line 3837 "cplus.met"
                    MulFreeTree(5,_ptRes0,_ptTree0,opt,stat,statTree);
                    PROG_EXIT(statement_exit,"statement")
#line 3837 "cplus.met"
                }
#line 3837 "cplus.met"
                ReplaceTree(_ptRes0, 1, _ptTree0);
#line 3837 "cplus.met"
                statTree=_ptRes0;
#line 3837 "cplus.met"
            }
#line 3837 "cplus.met"
#line 3838 "cplus.met"
            (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3838 "cplus.met"
            if (  !SEE_TOKEN( PFER,")") || !(CommTerm(),1)) {
#line 3838 "cplus.met"
                MulFreeTree(3,opt,stat,statTree);
                TOKEN_EXIT(statement_exit,")")
#line 3838 "cplus.met"
            } else {
#line 3838 "cplus.met"
                tokenAhead = 0 ;
#line 3838 "cplus.met"
            }
#line 3838 "cplus.met"
#line 3839 "cplus.met"
            {
#line 3839 "cplus.met"
                switchContext = 0 ;
#line 3839 "cplus.met"
#line 3840 "cplus.met"
                {
#line 3840 "cplus.met"
                    PPTREE _ptTree0=0;
#line 3840 "cplus.met"
                    if ( (_ptTree0=NQUICK_CALL(_Tak(statement)(error_free), 149, cplus))== (PPTREE) -1 ) {
#line 3840 "cplus.met"
                        MulFreeTree(4,_ptTree0,opt,stat,statTree);
                        PROG_EXIT(statement_exit,"statement")
#line 3840 "cplus.met"
                    }
#line 3840 "cplus.met"
                    ReplaceTree(statTree , 2 , _ptTree0);
#line 3840 "cplus.met"
                }
#line 3840 "cplus.met"
                switchContext =  _oldswitchContext;
#line 3840 "cplus.met"
            }
#line 3840 "cplus.met"
#line 3840 "cplus.met"
            break;
#line 3840 "cplus.met"
#line 3842 "cplus.met"
        case FORALLSONS : 
#line 3842 "cplus.met"
            tokenAhead = 0 ;
#line 3842 "cplus.met"
            CommTerm();
#line 3842 "cplus.met"
#line 3843 "cplus.met"
#line 3844 "cplus.met"
            (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3844 "cplus.met"
            if (  !SEE_TOKEN( POUV,"(") || !(CommTerm(),1)) {
#line 3844 "cplus.met"
                MulFreeTree(3,opt,stat,statTree);
                TOKEN_EXIT(statement_exit,"(")
#line 3844 "cplus.met"
            } else {
#line 3844 "cplus.met"
                tokenAhead = 0 ;
#line 3844 "cplus.met"
            }
#line 3844 "cplus.met"
#line 3845 "cplus.met"
            {
#line 3845 "cplus.met"
                PPTREE _ptTree0=0,_ptRes0=0;
#line 3845 "cplus.met"
                _ptRes0= MakeTree(FORALLSONS, 2);
#line 3845 "cplus.met"
                {
#line 3845 "cplus.met"
                    PPTREE _ptTree1=0,_ptRes1=0;
#line 3845 "cplus.met"
                    _ptRes1= MakeTree(IDENT, 1);
#line 3845 "cplus.met"
                    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3845 "cplus.met"
                    if ( ! TERM_OR_META(IDENT,"IDENT") || !(BUILD_TERM_META(_ptTree1))) {
#line 3845 "cplus.met"
                        MulFreeTree(7,_ptRes1,_ptTree1,_ptRes0,_ptTree0,opt,stat,statTree);
                        TOKEN_EXIT(statement_exit,"IDENT")
#line 3845 "cplus.met"
                    } else {
#line 3845 "cplus.met"
                        tokenAhead = 0 ;
#line 3845 "cplus.met"
                    }
#line 3845 "cplus.met"
                    ReplaceTree(_ptRes1, 1, _ptTree1);
#line 3845 "cplus.met"
                    _ptTree0=_ptRes1;
#line 3845 "cplus.met"
                }
#line 3845 "cplus.met"
                ReplaceTree(_ptRes0, 1, _ptTree0);
#line 3845 "cplus.met"
                statTree=_ptRes0;
#line 3845 "cplus.met"
            }
#line 3845 "cplus.met"
#line 3846 "cplus.met"
            (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3846 "cplus.met"
            if (  !SEE_TOKEN( VIRG,",") || !(CommTerm(),1)) {
#line 3846 "cplus.met"
                MulFreeTree(3,opt,stat,statTree);
                TOKEN_EXIT(statement_exit,",")
#line 3846 "cplus.met"
            } else {
#line 3846 "cplus.met"
                tokenAhead = 0 ;
#line 3846 "cplus.met"
            }
#line 3846 "cplus.met"
#line 3847 "cplus.met"
            {
#line 3847 "cplus.met"
                switchContext = 0 ;
#line 3847 "cplus.met"
#line 3848 "cplus.met"
                if (! (NPUSH_CALL_AFF_VERIF(stat = ,_Tak(statement), 149, cplus))){
#line 3848 "cplus.met"
#line 3849 "cplus.met"
                    if ( (stat=NQUICK_CALL(_Tak(expression)(error_free), 67, cplus))== (PPTREE) -1 ) {
#line 3849 "cplus.met"
                        MulFreeTree(3,opt,stat,statTree);
                        PROG_EXIT(statement_exit,"statement")
#line 3849 "cplus.met"
                    }
#line 3849 "cplus.met"
                }
#line 3849 "cplus.met"
                switchContext =  _oldswitchContext;
#line 3849 "cplus.met"
            }
#line 3849 "cplus.met"
#line 3850 "cplus.met"
            ReplaceTree(statTree ,2 ,stat );
#line 3850 "cplus.met"
#line 3851 "cplus.met"
            (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3851 "cplus.met"
            if (  !SEE_TOKEN( PFER,")") || !(CommTerm(),1)) {
#line 3851 "cplus.met"
                MulFreeTree(3,opt,stat,statTree);
                TOKEN_EXIT(statement_exit,")")
#line 3851 "cplus.met"
            } else {
#line 3851 "cplus.met"
                tokenAhead = 0 ;
#line 3851 "cplus.met"
            }
#line 3851 "cplus.met"
#line 3851 "cplus.met"
            break;
#line 3851 "cplus.met"
#line 3853 "cplus.met"
        case THROW : 
#line 3853 "cplus.met"
            tokenAhead = 0 ;
#line 3853 "cplus.met"
            CommTerm();
#line 3853 "cplus.met"
#line 3854 "cplus.met"
#line 3855 "cplus.met"
            {
#line 3855 "cplus.met"
                PPTREE _ptRes0=0;
#line 3855 "cplus.met"
                _ptRes0= MakeTree(THROW_ANSI, 1);
#line 3855 "cplus.met"
                statTree=_ptRes0;
#line 3855 "cplus.met"
            }
#line 3855 "cplus.met"
#line 3856 "cplus.met"
            if (NPUSH_CALL_AFF_VERIF(opt = ,_Tak(expression), 67, cplus)){
#line 3856 "cplus.met"
#line 3857 "cplus.met"
                ReplaceTree(statTree ,1 ,opt );
#line 3857 "cplus.met"
#line 3857 "cplus.met"
            }
#line 3857 "cplus.met"
#line 3858 "cplus.met"
            (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3858 "cplus.met"
            if (  !SEE_TOKEN( PVIR,";") || !(CommTerm(),1)) {
#line 3858 "cplus.met"
                MulFreeTree(3,opt,stat,statTree);
                TOKEN_EXIT(statement_exit,";")
#line 3858 "cplus.met"
            } else {
#line 3858 "cplus.met"
                tokenAhead = 0 ;
#line 3858 "cplus.met"
            }
#line 3858 "cplus.met"
#line 3858 "cplus.met"
            break;
#line 3858 "cplus.met"
#line 3860 "cplus.met"
        case TRY : 
#line 3860 "cplus.met"
#line 3860 "cplus.met"
            if ( (statTree=NQUICK_CALL(_Tak(exception_ansi)(error_free), 64, cplus))== (PPTREE) -1 ) {
#line 3860 "cplus.met"
                MulFreeTree(3,opt,stat,statTree);
                PROG_EXIT(statement_exit,"statement")
#line 3860 "cplus.met"
            }
#line 3860 "cplus.met"
            break;
#line 3860 "cplus.met"
#line 3861 "cplus.met"
        case META : 
#line 3861 "cplus.met"
#line 3862 "cplus.met"
            if (NPUSH_CALL_VERIF(_Tak(label_beg), 94, cplus)){
#line 3862 "cplus.met"
#line 3863 "cplus.met"
#line 3864 "cplus.met"
                {
#line 3864 "cplus.met"
                    PPTREE _ptTree0=0,_ptRes0=0;
#line 3864 "cplus.met"
                    _ptRes0= MakeTree(LABEL, 2);
#line 3864 "cplus.met"
                    {
#line 3864 "cplus.met"
                        PPTREE _ptTree1=0,_ptRes1=0;
#line 3864 "cplus.met"
                        _ptRes1= MakeTree(IDENT, 1);
#line 3864 "cplus.met"
                        (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3864 "cplus.met"
                        if ( ! TERM_OR_META(IDENT,"IDENT") || !(BUILD_TERM_META(_ptTree1))) {
#line 3864 "cplus.met"
                            MulFreeTree(7,_ptRes1,_ptTree1,_ptRes0,_ptTree0,opt,stat,statTree);
                            TOKEN_EXIT(statement_exit,"IDENT")
#line 3864 "cplus.met"
                        } else {
#line 3864 "cplus.met"
                            tokenAhead = 0 ;
#line 3864 "cplus.met"
                        }
#line 3864 "cplus.met"
                        ReplaceTree(_ptRes1, 1, _ptTree1);
#line 3864 "cplus.met"
                        _ptTree0=_ptRes1;
#line 3864 "cplus.met"
                    }
#line 3864 "cplus.met"
                    ReplaceTree(_ptRes0, 1, _ptTree0);
#line 3864 "cplus.met"
                    statTree=_ptRes0;
#line 3864 "cplus.met"
                }
#line 3864 "cplus.met"
#line 3865 "cplus.met"
                (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3865 "cplus.met"
                if (  !SEE_TOKEN( DPOI,":") || !(CommTerm(),1)) {
#line 3865 "cplus.met"
                    MulFreeTree(3,opt,stat,statTree);
                    TOKEN_EXIT(statement_exit,":")
#line 3865 "cplus.met"
                } else {
#line 3865 "cplus.met"
                    tokenAhead = 0 ;
#line 3865 "cplus.met"
                }
#line 3865 "cplus.met"
#line 3866 "cplus.met"
                {
#line 3866 "cplus.met"
                    switchContext = 0 ;
#line 3866 "cplus.met"
#line 3867 "cplus.met"
                    {
#line 3867 "cplus.met"
                        PPTREE _ptTree0=0;
#line 3867 "cplus.met"
                        if ( (_ptTree0=NQUICK_CALL(_Tak(statement)(error_free), 149, cplus))== (PPTREE) -1 ) {
#line 3867 "cplus.met"
                            MulFreeTree(4,_ptTree0,opt,stat,statTree);
                            PROG_EXIT(statement_exit,"statement")
#line 3867 "cplus.met"
                        }
#line 3867 "cplus.met"
                        ReplaceTree(statTree , 2 , _ptTree0);
#line 3867 "cplus.met"
                    }
#line 3867 "cplus.met"
                    switchContext =  _oldswitchContext;
#line 3867 "cplus.met"
                }
#line 3867 "cplus.met"
#line 3867 "cplus.met"
#line 3867 "cplus.met"
            } else {
#line 3867 "cplus.met"
#line 3870 "cplus.met"
                if (NPUSH_CALL_VERIF(_Tak(ident_mul), 85, cplus)){
#line 3870 "cplus.met"
#line 3872 "cplus.met"
                    
#line 3872 "cplus.met"
                    MulFreeTree(3,opt,stat,statTree);
                    LEX_EXIT ("",0);
#line 3872 "cplus.met"
                    goto statement_exit;
#line 3872 "cplus.met"
#line 3873 "cplus.met"
                } else {
#line 3873 "cplus.met"
#line 3875 "cplus.met"
#line 3876 "cplus.met"
                    if ( (statTree=NQUICK_CALL(_Tak(expression)(error_free), 67, cplus))== (PPTREE) -1 ) {
#line 3876 "cplus.met"
                        MulFreeTree(3,opt,stat,statTree);
                        PROG_EXIT(statement_exit,"statement")
#line 3876 "cplus.met"
                    }
#line 3876 "cplus.met"
#line 3877 "cplus.met"
                    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3877 "cplus.met"
                    if (  !SEE_TOKEN( PVIR,";") || !(CommTerm(),1)) {
#line 3877 "cplus.met"
                        MulFreeTree(3,opt,stat,statTree);
                        TOKEN_EXIT(statement_exit,";")
#line 3877 "cplus.met"
                    } else {
#line 3877 "cplus.met"
                        tokenAhead = 0 ;
#line 3877 "cplus.met"
                    }
#line 3877 "cplus.met"
#line 3877 "cplus.met"
                }
#line 3877 "cplus.met"
            }
#line 3877 "cplus.met"
            break;
#line 3877 "cplus.met"
#line 3881 "cplus.met"
        case CASE : 
#line 3881 "cplus.met"
#line 3882 "cplus.met"
            if (! (switchContext)){
#line 3882 "cplus.met"
#line 3883 "cplus.met"
                
#line 3883 "cplus.met"
                MulFreeTree(3,opt,stat,statTree);
                LEX_EXIT ("",0);
#line 3883 "cplus.met"
                goto statement_exit;
#line 3883 "cplus.met"
#line 3883 "cplus.met"
            } else {
#line 3883 "cplus.met"
#line 3885 "cplus.met"
                {
#line 3885 "cplus.met"
                    PPTREE _ptTree0=0;
#line 3885 "cplus.met"
                    if ( (_ptTree0=NQUICK_CALL(_Tak(switch_elem)(error_free), 152, cplus))== (PPTREE) -1 ) {
#line 3885 "cplus.met"
                        MulFreeTree(4,_ptTree0,opt,stat,statTree);
                        PROG_EXIT(statement_exit,"statement")
#line 3885 "cplus.met"
                    }
#line 3885 "cplus.met"
                    _retValue =_ptTree0;
#line 3885 "cplus.met"
                    goto statement_ret;
#line 3885 "cplus.met"
                }
#line 3885 "cplus.met"
            }
#line 3885 "cplus.met"
            break;
#line 3885 "cplus.met"
#line 3886 "cplus.met"
        case DEFAULT : 
#line 3886 "cplus.met"
#line 3887 "cplus.met"
            if (! (switchContext)){
#line 3887 "cplus.met"
#line 3888 "cplus.met"
                
#line 3888 "cplus.met"
                MulFreeTree(3,opt,stat,statTree);
                LEX_EXIT ("",0);
#line 3888 "cplus.met"
                goto statement_exit;
#line 3888 "cplus.met"
#line 3888 "cplus.met"
            } else {
#line 3888 "cplus.met"
#line 3890 "cplus.met"
                {
#line 3890 "cplus.met"
                    PPTREE _ptTree0=0;
#line 3890 "cplus.met"
                    if ( (_ptTree0=NQUICK_CALL(_Tak(switch_elem)(error_free), 152, cplus))== (PPTREE) -1 ) {
#line 3890 "cplus.met"
                        MulFreeTree(4,_ptTree0,opt,stat,statTree);
                        PROG_EXIT(statement_exit,"statement")
#line 3890 "cplus.met"
                    }
#line 3890 "cplus.met"
                    _retValue =_ptTree0;
#line 3890 "cplus.met"
                    goto statement_ret;
#line 3890 "cplus.met"
                }
#line 3890 "cplus.met"
            }
#line 3890 "cplus.met"
            break;
#line 3890 "cplus.met"
#line 3891 "cplus.met"
        case IDENT : 
#line 3891 "cplus.met"
#line 3892 "cplus.met"
            (tokenAhead == 14|| (the_exit(),TRACE_LEX(1)));
#line 3892 "cplus.met"
            switch( lexEl.Value) {
#line 3892 "cplus.met"
#line 3893 "cplus.met"
                case META : 
#line 3893 "cplus.met"
                case FUNC_SPEC : 
#line 3893 "cplus.met"
#line 3894 "cplus.met"
#line 3895 "cplus.met"
                    {
#line 3895 "cplus.met"
                        PPTREE _ptTree0=0,_ptRes0=0;
#line 3895 "cplus.met"
                        _ptRes0= MakeTree(FUNC_SPEC, 2);
#line 3895 "cplus.met"
                        {
#line 3895 "cplus.met"
                            PPTREE _ptTree1=0,_ptRes1=0;
#line 3895 "cplus.met"
                            _ptRes1= MakeTree(IDENT, 1);
#line 3895 "cplus.met"
                            (tokenAhead == 14|| (the_exit(),TRACE_LEX(1)));
#line 3895 "cplus.met"
                            if ( ! TERM_OR_META(FUNC_SPEC,"FUNC_SPEC") || !(BUILD_TERM_META(_ptTree1))) {
#line 3895 "cplus.met"
                                MulFreeTree(7,_ptRes1,_ptTree1,_ptRes0,_ptTree0,opt,stat,statTree);
                                TOKEN_EXIT(statement_exit,"FUNC_SPEC")
#line 3895 "cplus.met"
                            } else {
#line 3895 "cplus.met"
                                tokenAhead = 0 ;
#line 3895 "cplus.met"
                            }
#line 3895 "cplus.met"
                            ReplaceTree(_ptRes1, 1, _ptTree1);
#line 3895 "cplus.met"
                            _ptTree0=_ptRes1;
#line 3895 "cplus.met"
                        }
#line 3895 "cplus.met"
                        ReplaceTree(_ptRes0, 1, _ptTree0);
#line 3895 "cplus.met"
                        statTree=_ptRes0;
#line 3895 "cplus.met"
                    }
#line 3895 "cplus.met"
#line 3896 "cplus.met"
                    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3896 "cplus.met"
                    if (  !SEE_TOKEN( POUV,"(") || !(CommTerm(),1)) {
#line 3896 "cplus.met"
                        MulFreeTree(3,opt,stat,statTree);
                        TOKEN_EXIT(statement_exit,"(")
#line 3896 "cplus.met"
                    } else {
#line 3896 "cplus.met"
                        tokenAhead = 0 ;
#line 3896 "cplus.met"
                    }
#line 3896 "cplus.met"
#line 3897 "cplus.met"
                    {
#line 3897 "cplus.met"
                        PPTREE _ptTree0=0;
#line 3897 "cplus.met"
                        if ( (_ptTree0=NQUICK_CALL(_Tak(expression)(error_free), 67, cplus))== (PPTREE) -1 ) {
#line 3897 "cplus.met"
                            MulFreeTree(4,_ptTree0,opt,stat,statTree);
                            PROG_EXIT(statement_exit,"statement")
#line 3897 "cplus.met"
                        }
#line 3897 "cplus.met"
                        ReplaceTree(statTree , 2 , _ptTree0);
#line 3897 "cplus.met"
                    }
#line 3897 "cplus.met"
#line 3898 "cplus.met"
                    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3898 "cplus.met"
                    if (  !SEE_TOKEN( PFER,")") || !(CommTerm(),1)) {
#line 3898 "cplus.met"
                        MulFreeTree(3,opt,stat,statTree);
                        TOKEN_EXIT(statement_exit,")")
#line 3898 "cplus.met"
                    } else {
#line 3898 "cplus.met"
                        tokenAhead = 0 ;
#line 3898 "cplus.met"
                    }
#line 3898 "cplus.met"
#line 3898 "cplus.met"
                    break;
#line 3898 "cplus.met"
#line 3903 "cplus.met"
                default : 
#line 3903 "cplus.met"
#line 3901 "cplus.met"
                    if (NPUSH_CALL_VERIF(_Tak(label_beg), 94, cplus)){
#line 3901 "cplus.met"
#line 3902 "cplus.met"
#line 3903 "cplus.met"
                        {
#line 3903 "cplus.met"
                            PPTREE _ptTree0=0,_ptRes0=0;
#line 3903 "cplus.met"
                            _ptRes0= MakeTree(LABEL, 2);
#line 3903 "cplus.met"
                            {
#line 3903 "cplus.met"
                                PPTREE _ptTree1=0,_ptRes1=0;
#line 3903 "cplus.met"
                                _ptRes1= MakeTree(IDENT, 1);
#line 3903 "cplus.met"
                                (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3903 "cplus.met"
                                if ( ! TERM_OR_META(IDENT,"IDENT") || !(BUILD_TERM_META(_ptTree1))) {
#line 3903 "cplus.met"
                                    MulFreeTree(7,_ptRes1,_ptTree1,_ptRes0,_ptTree0,opt,stat,statTree);
                                    TOKEN_EXIT(statement_exit,"IDENT")
#line 3903 "cplus.met"
                                } else {
#line 3903 "cplus.met"
                                    tokenAhead = 0 ;
#line 3903 "cplus.met"
                                }
#line 3903 "cplus.met"
                                ReplaceTree(_ptRes1, 1, _ptTree1);
#line 3903 "cplus.met"
                                _ptTree0=_ptRes1;
#line 3903 "cplus.met"
                            }
#line 3903 "cplus.met"
                            ReplaceTree(_ptRes0, 1, _ptTree0);
#line 3903 "cplus.met"
                            statTree=_ptRes0;
#line 3903 "cplus.met"
                        }
#line 3903 "cplus.met"
#line 3904 "cplus.met"
                        (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3904 "cplus.met"
                        if (  !SEE_TOKEN( DPOI,":") || !(CommTerm(),1)) {
#line 3904 "cplus.met"
                            MulFreeTree(3,opt,stat,statTree);
                            TOKEN_EXIT(statement_exit,":")
#line 3904 "cplus.met"
                        } else {
#line 3904 "cplus.met"
                            tokenAhead = 0 ;
#line 3904 "cplus.met"
                        }
#line 3904 "cplus.met"
#line 3905 "cplus.met"
                        {
#line 3905 "cplus.met"
                            switchContext = 0 ;
#line 3905 "cplus.met"
#line 3906 "cplus.met"
                            {
#line 3906 "cplus.met"
                                PPTREE _ptTree0=0;
#line 3906 "cplus.met"
                                if ( (_ptTree0=NQUICK_CALL(_Tak(statement)(error_free), 149, cplus))== (PPTREE) -1 ) {
#line 3906 "cplus.met"
                                    MulFreeTree(4,_ptTree0,opt,stat,statTree);
                                    PROG_EXIT(statement_exit,"statement")
#line 3906 "cplus.met"
                                }
#line 3906 "cplus.met"
                                ReplaceTree(statTree , 2 , _ptTree0);
#line 3906 "cplus.met"
                            }
#line 3906 "cplus.met"
                            switchContext =  _oldswitchContext;
#line 3906 "cplus.met"
                        }
#line 3906 "cplus.met"
#line 3906 "cplus.met"
#line 3906 "cplus.met"
                    } else {
#line 3906 "cplus.met"
#line 3909 "cplus.met"
                        if (NPUSH_CALL_VERIF(_Tak(ident_mul), 85, cplus)){
#line 3909 "cplus.met"
#line 3912 "cplus.met"
                            
#line 3912 "cplus.met"
                            MulFreeTree(3,opt,stat,statTree);
                            LEX_EXIT ("",0);
#line 3912 "cplus.met"
                            goto statement_exit;
#line 3912 "cplus.met"
#line 3913 "cplus.met"
                        } else {
#line 3913 "cplus.met"
#line 3915 "cplus.met"
#line 3916 "cplus.met"
                            if ( (statTree=NQUICK_CALL(_Tak(statement_expression)(error_free), 150, cplus))== (PPTREE) -1 ) {
#line 3916 "cplus.met"
                                MulFreeTree(3,opt,stat,statTree);
                                PROG_EXIT(statement_exit,"statement")
#line 3916 "cplus.met"
                            }
#line 3916 "cplus.met"
#line 3916 "cplus.met"
                        }
#line 3916 "cplus.met"
                    }
#line 3916 "cplus.met"
                    break;
#line 3916 "cplus.met"
            }
#line 3916 "cplus.met"
            break;
#line 3916 "cplus.met"
#line 3922 "cplus.met"
        default : 
#line 3922 "cplus.met"
#line 3920 "cplus.met"
#line 3921 "cplus.met"
            if (NPUSH_CALL_VERIF(_Tak(ident_mul), 85, cplus)){
#line 3921 "cplus.met"
#line 3922 "cplus.met"
                
#line 3922 "cplus.met"
                MulFreeTree(3,opt,stat,statTree);
                LEX_EXIT ("",0);
#line 3922 "cplus.met"
                goto statement_exit;
#line 3922 "cplus.met"
#line 3922 "cplus.met"
            } else {
#line 3922 "cplus.met"
#line 3924 "cplus.met"
#line 3925 "cplus.met"
                if ( (statTree=NQUICK_CALL(_Tak(expression)(error_free), 67, cplus))== (PPTREE) -1 ) {
#line 3925 "cplus.met"
                    MulFreeTree(3,opt,stat,statTree);
                    PROG_EXIT(statement_exit,"statement")
#line 3925 "cplus.met"
                }
#line 3925 "cplus.met"
#line 3926 "cplus.met"
                (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3926 "cplus.met"
                if (  !SEE_TOKEN( PVIR,";") || !(CommTerm(),1)) {
#line 3926 "cplus.met"
                    MulFreeTree(3,opt,stat,statTree);
                    TOKEN_EXIT(statement_exit,";")
#line 3926 "cplus.met"
                } else {
#line 3926 "cplus.met"
                    tokenAhead = 0 ;
#line 3926 "cplus.met"
                }
#line 3926 "cplus.met"
#line 3926 "cplus.met"
            }
#line 3926 "cplus.met"
#line 3926 "cplus.met"
            break;
#line 3926 "cplus.met"
    }
#line 3926 "cplus.met"
#line 3930 "cplus.met"
    {
#line 3930 "cplus.met"
        _retValue = statTree ;
#line 3930 "cplus.met"
        goto statement_ret;
#line 3930 "cplus.met"
        
#line 3930 "cplus.met"
    }
#line 3930 "cplus.met"
#line 3930 "cplus.met"
#line 3930 "cplus.met"

#line 3931 "cplus.met"
(tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 3931 "cplus.met"
if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,(PPTREE) 0,lastTree); else {_lastTree=(PPTREE)0;_funcLevel--;}
#line 3931 "cplus.met"
switchContext =  _oldswitchContext;
#line 3931 "cplus.met"
return((PPTREE) 0);
#line 3931 "cplus.met"

#line 3931 "cplus.met"
statement_exit :
#line 3931 "cplus.met"

#line 3931 "cplus.met"
    _Debug = TRACE_RULE("statement",TRACE_EXIT,(PPTREE)0);
#line 3931 "cplus.met"
    _funcLevel--;
#line 3931 "cplus.met"
    switchContext =  _oldswitchContext;
#line 3931 "cplus.met"
    return((PPTREE) -1) ;
#line 3931 "cplus.met"

#line 3931 "cplus.met"
statement_ret :
#line 3931 "cplus.met"
    
#line 3931 "cplus.met"
    _Debug = TRACE_RULE("statement",TRACE_RETURN,_retValue);
#line 3931 "cplus.met"
    (tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 3931 "cplus.met"
    if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,_retValue,lastTree); else {_lastTree=_retValue;_funcLevel--;}
#line 3931 "cplus.met"
    switchContext =  _oldswitchContext;
#line 3931 "cplus.met"
    return _retValue ;
#line 3931 "cplus.met"
}
#line 3931 "cplus.met"

#line 3931 "cplus.met"
#line 3765 "cplus.met"
PPTREE cplus::statement_expression ( int error_free)
#line 3765 "cplus.met"
{
#line 3765 "cplus.met"
    PFILE_POSITION _filePosition = (PFILE_POSITION) 0;

#line 3765 "cplus.met"
    int _value,_nbPre = 0 ;
#line 3765 "cplus.met"
    PCOMM_ELEM _ptPreComm = ((tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1))),listComm?LookComm(&_nbPre):(_funcLevel++,(PCOMM_ELEM)0));
#line 3765 "cplus.met"
    int _Debug = TRACE_RULE("statement_expression",TRACE_ENTER,(PPTREE)0);
#line 3765 "cplus.met"
    PPTREE lastTree = _lastTree,_retValue ;
#line 3765 "cplus.met"
#line 3765 "cplus.met"
    PPTREE statTree = (PPTREE) 0;
#line 3765 "cplus.met"
#line 3767 "cplus.met"
    if ( (statTree=NQUICK_CALL(_Tak(expression)(error_free), 67, cplus))== (PPTREE) -1 ) {
#line 3767 "cplus.met"
        MulFreeTree(1,statTree);
        PROG_EXIT(statement_expression_exit,"statement_expression")
#line 3767 "cplus.met"
    }
#line 3767 "cplus.met"
#line 3768 "cplus.met"
    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3768 "cplus.met"
    if (  !SEE_TOKEN( PVIR,";") || !(CommTerm(),1)) {
#line 3768 "cplus.met"
        MulFreeTree(1,statTree);
        TOKEN_EXIT(statement_expression_exit,";")
#line 3768 "cplus.met"
    } else {
#line 3768 "cplus.met"
        tokenAhead = 0 ;
#line 3768 "cplus.met"
    }
#line 3768 "cplus.met"
#line 3769 "cplus.met"
    {
#line 3769 "cplus.met"
        _retValue = statTree ;
#line 3769 "cplus.met"
        goto statement_expression_ret;
#line 3769 "cplus.met"
        
#line 3769 "cplus.met"
    }
#line 3769 "cplus.met"
#line 3769 "cplus.met"
#line 3769 "cplus.met"

#line 3770 "cplus.met"
(tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 3770 "cplus.met"
if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,(PPTREE) 0,lastTree); else {_lastTree=(PPTREE)0;_funcLevel--;}
#line 3770 "cplus.met"
return((PPTREE) 0);
#line 3770 "cplus.met"

#line 3770 "cplus.met"
statement_expression_exit :
#line 3770 "cplus.met"

#line 3770 "cplus.met"
    _Debug = TRACE_RULE("statement_expression",TRACE_EXIT,(PPTREE)0);
#line 3770 "cplus.met"
    _funcLevel--;
#line 3770 "cplus.met"
    return((PPTREE) -1) ;
#line 3770 "cplus.met"

#line 3770 "cplus.met"
statement_expression_ret :
#line 3770 "cplus.met"
    
#line 3770 "cplus.met"
    _Debug = TRACE_RULE("statement_expression",TRACE_RETURN,_retValue);
#line 3770 "cplus.met"
    (tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 3770 "cplus.met"
    if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,_retValue,lastTree); else {_lastTree=_retValue;_funcLevel--;}
#line 3770 "cplus.met"
    return _retValue ;
#line 3770 "cplus.met"
}
#line 3770 "cplus.met"

#line 3770 "cplus.met"
#line 3266 "cplus.met"
PPTREE cplus::string_list ( int error_free)
#line 3266 "cplus.met"
{
#line 3266 "cplus.met"
    PFILE_POSITION _filePosition = (PFILE_POSITION) 0;

#line 3266 "cplus.met"
    int _value,_nbPre = 0 ;
#line 3266 "cplus.met"
    PCOMM_ELEM _ptPreComm = ((tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1))),listComm?LookComm(&_nbPre):(_funcLevel++,(PCOMM_ELEM)0));
#line 3266 "cplus.met"
    int _Debug = TRACE_RULE("string_list",TRACE_ENTER,(PPTREE)0);
#line 3266 "cplus.met"
    PPTREE lastTree = _lastTree,_retValue ;
#line 3266 "cplus.met"
#line 3266 "cplus.met"
    PPTREE _addlist1 = (PPTREE) 0;
#line 3266 "cplus.met"
#line 3266 "cplus.met"
    PPTREE retTree = (PPTREE) 0,list = (PPTREE) 0;
#line 3266 "cplus.met"
#line 3268 "cplus.met"
    {
#line 3268 "cplus.met"
        PPTREE _ptTree0=0,_ptRes0=0;
#line 3268 "cplus.met"
        _ptRes0= MakeTree(STRING, 1);
#line 3268 "cplus.met"
        (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3268 "cplus.met"
        if ( ! TERM_OR_META(STRING,"STRING") || !(BUILD_TERM_META(_ptTree0))) {
#line 3268 "cplus.met"
            MulFreeTree(5,_ptRes0,_ptTree0,_addlist1,list,retTree);
            TOKEN_EXIT(string_list_exit,"STRING")
#line 3268 "cplus.met"
        } else {
#line 3268 "cplus.met"
            tokenAhead = 0 ;
#line 3268 "cplus.met"
        }
#line 3268 "cplus.met"
        ReplaceTree(_ptRes0, 1, _ptTree0);
#line 3268 "cplus.met"
        retTree=_ptRes0;
#line 3268 "cplus.met"
    }
#line 3268 "cplus.met"
#line 3269 "cplus.met"
    if ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN( STRING,"STRING")){
#line 3269 "cplus.met"
#line 3270 "cplus.met"
#line 3271 "cplus.met"
        list =AddList(list ,retTree );
#line 3271 "cplus.met"
#line 3271 "cplus.met"
        _addlist1 = list ;
#line 3271 "cplus.met"
#line 3272 "cplus.met"
        while ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN( STRING,"STRING")) { 
#line 3272 "cplus.met"
#line 3273 "cplus.met"
#line 3273 "cplus.met"
            {
#line 3273 "cplus.met"
                PPTREE _ptTree0=0;
#line 3273 "cplus.met"
                {
#line 3273 "cplus.met"
                    PPTREE _ptTree1=0,_ptRes1=0;
#line 3273 "cplus.met"
                    _ptRes1= MakeTree(STRING, 1);
#line 3273 "cplus.met"
                    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3273 "cplus.met"
                    if ( ! TERM_OR_META(STRING,"STRING") || !(BUILD_TERM_META(_ptTree1))) {
#line 3273 "cplus.met"
                        MulFreeTree(6,_ptRes1,_ptTree1,_ptTree0,_addlist1,list,retTree);
                        TOKEN_EXIT(string_list_exit,"STRING")
#line 3273 "cplus.met"
                    } else {
#line 3273 "cplus.met"
                        tokenAhead = 0 ;
#line 3273 "cplus.met"
                    }
#line 3273 "cplus.met"
                    ReplaceTree(_ptRes1, 1, _ptTree1);
#line 3273 "cplus.met"
                    _ptTree0=_ptRes1;
#line 3273 "cplus.met"
                }
#line 3273 "cplus.met"
                _addlist1 =AddList(_addlist1 , _ptTree0);
#line 3273 "cplus.met"
            }
#line 3273 "cplus.met"
#line 3273 "cplus.met"
            if (list){
#line 3273 "cplus.met"
#line 3273 "cplus.met"
                _addlist1 = SonTree (_addlist1 ,2 );
#line 3273 "cplus.met"
            } else {
#line 3273 "cplus.met"
#line 3273 "cplus.met"
                list = _addlist1 ;
#line 3273 "cplus.met"
            }
#line 3273 "cplus.met"
        } 
#line 3273 "cplus.met"
#line 3274 "cplus.met"
        {
#line 3274 "cplus.met"
            PPTREE _ptRes0=0;
#line 3274 "cplus.met"
            _ptRes0= MakeTree(STRING_LIST, 1);
#line 3274 "cplus.met"
            ReplaceTree(_ptRes0, 1, list );
#line 3274 "cplus.met"
            retTree=_ptRes0;
#line 3274 "cplus.met"
        }
#line 3274 "cplus.met"
#line 3274 "cplus.met"
#line 3274 "cplus.met"
    }
#line 3274 "cplus.met"
#line 3276 "cplus.met"
    {
#line 3276 "cplus.met"
        _retValue = retTree ;
#line 3276 "cplus.met"
        goto string_list_ret;
#line 3276 "cplus.met"
        
#line 3276 "cplus.met"
    }
#line 3276 "cplus.met"
#line 3276 "cplus.met"
#line 3276 "cplus.met"

#line 3277 "cplus.met"
(tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 3277 "cplus.met"
if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,(PPTREE) 0,lastTree); else {_lastTree=(PPTREE)0;_funcLevel--;}
#line 3277 "cplus.met"
return((PPTREE) 0);
#line 3277 "cplus.met"

#line 3277 "cplus.met"
string_list_exit :
#line 3277 "cplus.met"

#line 3277 "cplus.met"
    _Debug = TRACE_RULE("string_list",TRACE_EXIT,(PPTREE)0);
#line 3277 "cplus.met"
    _funcLevel--;
#line 3277 "cplus.met"
    return((PPTREE) -1) ;
#line 3277 "cplus.met"

#line 3277 "cplus.met"
string_list_ret :
#line 3277 "cplus.met"
    
#line 3277 "cplus.met"
    _Debug = TRACE_RULE("string_list",TRACE_RETURN,_retValue);
#line 3277 "cplus.met"
    (tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 3277 "cplus.met"
    if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,_retValue,lastTree); else {_lastTree=_retValue;_funcLevel--;}
#line 3277 "cplus.met"
    return _retValue ;
#line 3277 "cplus.met"
}
#line 3277 "cplus.met"

#line 3277 "cplus.met"
#line 3938 "cplus.met"
PPTREE cplus::switch_elem ( int error_free)
#line 3938 "cplus.met"
{
#line 3938 "cplus.met"
    int  _oldswitchContext = switchContext;
#line 3938 "cplus.met"
    PFILE_POSITION _filePosition = (PFILE_POSITION) 0;

#line 3938 "cplus.met"
    int _value,_nbPre = 0 ;
#line 3938 "cplus.met"
    PCOMM_ELEM _ptPreComm = ((tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1))),listComm?LookComm(&_nbPre):(_funcLevel++,(PCOMM_ELEM)0));
#line 3938 "cplus.met"
    int _Debug = TRACE_RULE("switch_elem",TRACE_ENTER,(PPTREE)0);
#line 3938 "cplus.met"
    PPTREE lastTree = _lastTree,_retValue ;
#line 3938 "cplus.met"
#line 3938 "cplus.met"
    PPTREE _addlist1 = (PPTREE) 0,_addlist2 = (PPTREE) 0;
#line 3938 "cplus.met"
#line 3938 "cplus.met"
    PPTREE retTree = (PPTREE) 0,list = (PPTREE) 0,inter = (PPTREE) 0;
#line 3938 "cplus.met"
#line 3940 "cplus.met"
    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3940 "cplus.met"
    switch( lexEl.Value) {
#line 3940 "cplus.met"
#line 3941 "cplus.met"
        case CASE : 
#line 3941 "cplus.met"
            tokenAhead = 0 ;
#line 3941 "cplus.met"
            CommTerm();
#line 3941 "cplus.met"
#line 3942 "cplus.met"
#line 3943 "cplus.met"
            {
#line 3943 "cplus.met"
                PPTREE _ptTree0=0,_ptRes0=0;
#line 3943 "cplus.met"
                _ptRes0= MakeTree(CASE, 2);
#line 3943 "cplus.met"
                if ( (_ptTree0=NQUICK_CALL(_Tak(expression)(error_free), 67, cplus))== (PPTREE) -1 ) {
#line 3943 "cplus.met"
                    MulFreeTree(7,_ptRes0,_ptTree0,_addlist1,_addlist2,inter,list,retTree);
                    PROG_EXIT(switch_elem_exit,"switch_elem")
#line 3943 "cplus.met"
                }
#line 3943 "cplus.met"
                ReplaceTree(_ptRes0, 1, _ptTree0);
#line 3943 "cplus.met"
                retTree=_ptRes0;
#line 3943 "cplus.met"
            }
#line 3943 "cplus.met"
#line 3944 "cplus.met"
            (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3944 "cplus.met"
            if (  !SEE_TOKEN( DPOI,":") || !(CommTerm(),1)) {
#line 3944 "cplus.met"
                MulFreeTree(5,_addlist1,_addlist2,inter,list,retTree);
                TOKEN_EXIT(switch_elem_exit,":")
#line 3944 "cplus.met"
            } else {
#line 3944 "cplus.met"
                tokenAhead = 0 ;
#line 3944 "cplus.met"
            }
#line 3944 "cplus.met"
#line 3945 "cplus.met"
            {
#line 3945 "cplus.met"
                switchContext = 0 ;
#line 3945 "cplus.met"
#line 3946 "cplus.met"
#line 3946 "cplus.met"
                _addlist1 = list ;
#line 3946 "cplus.met"
#line 3946 "cplus.met"
                while ((NPUSH_CALL_AFF_VERIF(inter = ,_Tak(statement), 149, cplus)) || 
#line 3946 "cplus.met"
                      (NPUSH_CALL_AFF_VERIF(inter = ,_Tak(stat_dir), 145, cplus))) { 
#line 3946 "cplus.met"
#line 3947 "cplus.met"
#line 3947 "cplus.met"
                    _addlist1 =AddList(_addlist1 ,inter );
#line 3947 "cplus.met"
#line 3947 "cplus.met"
                    if (list){
#line 3947 "cplus.met"
#line 3947 "cplus.met"
                        _addlist1 = SonTree (_addlist1 ,2 );
#line 3947 "cplus.met"
                    } else {
#line 3947 "cplus.met"
#line 3947 "cplus.met"
                        list = _addlist1 ;
#line 3947 "cplus.met"
                    }
#line 3947 "cplus.met"
                } 
#line 3947 "cplus.met"
                switchContext =  _oldswitchContext;
#line 3947 "cplus.met"
            }
#line 3947 "cplus.met"
#line 3948 "cplus.met"
            {
#line 3948 "cplus.met"
                PPTREE _ptTree0=0;
#line 3948 "cplus.met"
                _ptTree0=ReplaceTree(retTree ,2 ,list );
#line 3948 "cplus.met"
                _retValue =_ptTree0;
#line 3948 "cplus.met"
                goto switch_elem_ret;
#line 3948 "cplus.met"
            }
#line 3948 "cplus.met"
#line 3948 "cplus.met"
            break;
#line 3948 "cplus.met"
#line 3950 "cplus.met"
        case DEFAULT : 
#line 3950 "cplus.met"
            tokenAhead = 0 ;
#line 3950 "cplus.met"
            CommTerm();
#line 3950 "cplus.met"
#line 3951 "cplus.met"
#line 3952 "cplus.met"
            {
#line 3952 "cplus.met"
                PPTREE _ptRes0=0;
#line 3952 "cplus.met"
                _ptRes0= MakeTree(DEFAULT, 1);
#line 3952 "cplus.met"
                retTree=_ptRes0;
#line 3952 "cplus.met"
            }
#line 3952 "cplus.met"
#line 3953 "cplus.met"
            (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3953 "cplus.met"
            if (  !SEE_TOKEN( DPOI,":") || !(CommTerm(),1)) {
#line 3953 "cplus.met"
                MulFreeTree(5,_addlist1,_addlist2,inter,list,retTree);
                TOKEN_EXIT(switch_elem_exit,":")
#line 3953 "cplus.met"
            } else {
#line 3953 "cplus.met"
                tokenAhead = 0 ;
#line 3953 "cplus.met"
            }
#line 3953 "cplus.met"
#line 3954 "cplus.met"
            {
#line 3954 "cplus.met"
                switchContext = 0 ;
#line 3954 "cplus.met"
#line 3955 "cplus.met"
#line 3955 "cplus.met"
                _addlist2 = list ;
#line 3955 "cplus.met"
#line 3955 "cplus.met"
                while ((NPUSH_CALL_AFF_VERIF(inter = ,_Tak(statement), 149, cplus)) || 
#line 3955 "cplus.met"
                      (NPUSH_CALL_AFF_VERIF(inter = ,_Tak(stat_dir), 145, cplus))) { 
#line 3955 "cplus.met"
#line 3956 "cplus.met"
#line 3956 "cplus.met"
                    _addlist2 =AddList(_addlist2 ,inter );
#line 3956 "cplus.met"
#line 3956 "cplus.met"
                    if (list){
#line 3956 "cplus.met"
#line 3956 "cplus.met"
                        _addlist2 = SonTree (_addlist2 ,2 );
#line 3956 "cplus.met"
                    } else {
#line 3956 "cplus.met"
#line 3956 "cplus.met"
                        list = _addlist2 ;
#line 3956 "cplus.met"
                    }
#line 3956 "cplus.met"
                } 
#line 3956 "cplus.met"
                switchContext =  _oldswitchContext;
#line 3956 "cplus.met"
            }
#line 3956 "cplus.met"
#line 3957 "cplus.met"
            {
#line 3957 "cplus.met"
                PPTREE _ptTree0=0;
#line 3957 "cplus.met"
                _ptTree0=ReplaceTree(retTree ,1 ,list );
#line 3957 "cplus.met"
                _retValue =_ptTree0;
#line 3957 "cplus.met"
                goto switch_elem_ret;
#line 3957 "cplus.met"
            }
#line 3957 "cplus.met"
#line 3957 "cplus.met"
            break;
#line 3957 "cplus.met"
#line 3963 "cplus.met"
        default : 
#line 3963 "cplus.met"
#line 3960 "cplus.met"
#line 3962 "cplus.met"
            if (NPUSH_CALL_AFF_VERIF(retTree = ,_Tak(stat_dir_switch), 146, cplus)){
#line 3962 "cplus.met"
#line 3964 "cplus.met"
                {
#line 3964 "cplus.met"
                    _retValue = retTree ;
#line 3964 "cplus.met"
                    goto switch_elem_ret;
#line 3964 "cplus.met"
                    
#line 3964 "cplus.met"
                }
#line 3964 "cplus.met"
            } else {
#line 3964 "cplus.met"
#line 3966 "cplus.met"
                
#line 3966 "cplus.met"
                MulFreeTree(5,_addlist1,_addlist2,inter,list,retTree);
                LEX_EXIT ("",0);
#line 3966 "cplus.met"
                goto switch_elem_exit;
#line 3966 "cplus.met"
            }
#line 3966 "cplus.met"
#line 3966 "cplus.met"
            break;
#line 3966 "cplus.met"
    }
#line 3966 "cplus.met"
#line 3966 "cplus.met"
#line 3968 "cplus.met"
(tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 3968 "cplus.met"
if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,(PPTREE) 0,lastTree); else {_lastTree=(PPTREE)0;_funcLevel--;}
#line 3968 "cplus.met"
switchContext =  _oldswitchContext;
#line 3968 "cplus.met"
return((PPTREE) 0);
#line 3968 "cplus.met"

#line 3968 "cplus.met"
switch_elem_exit :
#line 3968 "cplus.met"

#line 3968 "cplus.met"
    _Debug = TRACE_RULE("switch_elem",TRACE_EXIT,(PPTREE)0);
#line 3968 "cplus.met"
    _funcLevel--;
#line 3968 "cplus.met"
    switchContext =  _oldswitchContext;
#line 3968 "cplus.met"
    return((PPTREE) -1) ;
#line 3968 "cplus.met"

#line 3968 "cplus.met"
switch_elem_ret :
#line 3968 "cplus.met"
    
#line 3968 "cplus.met"
    _Debug = TRACE_RULE("switch_elem",TRACE_RETURN,_retValue);
#line 3968 "cplus.met"
    (tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 3968 "cplus.met"
    if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,_retValue,lastTree); else {_lastTree=_retValue;_funcLevel--;}
#line 3968 "cplus.met"
    switchContext =  _oldswitchContext;
#line 3968 "cplus.met"
    return _retValue ;
#line 3968 "cplus.met"
}
#line 3968 "cplus.met"

#line 3968 "cplus.met"
#line 3971 "cplus.met"
PPTREE cplus::switch_list ( int error_free)
#line 3971 "cplus.met"
{
#line 3971 "cplus.met"
    PFILE_POSITION _filePosition = (PFILE_POSITION) 0;

#line 3971 "cplus.met"
    int _value,_nbPre = 0 ;
#line 3971 "cplus.met"
    PCOMM_ELEM _ptPreComm = ((tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1))),listComm?LookComm(&_nbPre):(_funcLevel++,(PCOMM_ELEM)0));
#line 3971 "cplus.met"
    int _Debug = TRACE_RULE("switch_list",TRACE_ENTER,(PPTREE)0);
#line 3971 "cplus.met"
    PPTREE lastTree = _lastTree,_retValue ;
#line 3971 "cplus.met"
#line 3971 "cplus.met"
    PPTREE _addlist1 = (PPTREE) 0;
#line 3971 "cplus.met"
#line 3971 "cplus.met"
    PPTREE list = (PPTREE) 0,retTree = (PPTREE) 0;
#line 3971 "cplus.met"
#line 3973 "cplus.met"
    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3973 "cplus.met"
    if (  !SEE_TOKEN( AOUV,"{") || !(CommTerm(),1)) {
#line 3973 "cplus.met"
        MulFreeTree(3,_addlist1,list,retTree);
        TOKEN_EXIT(switch_list_exit,"{")
#line 3973 "cplus.met"
    } else {
#line 3973 "cplus.met"
        tokenAhead = 0 ;
#line 3973 "cplus.met"
    }
#line 3973 "cplus.met"
#line 3973 "cplus.met"
    _addlist1 = list ;
#line 3973 "cplus.met"
#line 3974 "cplus.met"
    while (NPUSH_CALL_AFF_VERIF(retTree = ,_Tak(switch_elem), 152, cplus)) { 
#line 3974 "cplus.met"
#line 3975 "cplus.met"
#line 3975 "cplus.met"
        _addlist1 =AddList(_addlist1 ,retTree );
#line 3975 "cplus.met"
#line 3975 "cplus.met"
        if (list){
#line 3975 "cplus.met"
#line 3975 "cplus.met"
            _addlist1 = SonTree (_addlist1 ,2 );
#line 3975 "cplus.met"
        } else {
#line 3975 "cplus.met"
#line 3975 "cplus.met"
            list = _addlist1 ;
#line 3975 "cplus.met"
        }
#line 3975 "cplus.met"
    } 
#line 3975 "cplus.met"
#line 3976 "cplus.met"
    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 3976 "cplus.met"
    if (  !SEE_TOKEN( AFER,"}") || !(CommTerm(),1)) {
#line 3976 "cplus.met"
        MulFreeTree(3,_addlist1,list,retTree);
        TOKEN_EXIT(switch_list_exit,"}")
#line 3976 "cplus.met"
    } else {
#line 3976 "cplus.met"
        tokenAhead = 0 ;
#line 3976 "cplus.met"
    }
#line 3976 "cplus.met"
#line 3977 "cplus.met"
    {
#line 3977 "cplus.met"
        _retValue = list ;
#line 3977 "cplus.met"
        goto switch_list_ret;
#line 3977 "cplus.met"
        
#line 3977 "cplus.met"
    }
#line 3977 "cplus.met"
#line 3977 "cplus.met"
#line 3977 "cplus.met"

#line 3978 "cplus.met"
(tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 3978 "cplus.met"
if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,(PPTREE) 0,lastTree); else {_lastTree=(PPTREE)0;_funcLevel--;}
#line 3978 "cplus.met"
return((PPTREE) 0);
#line 3978 "cplus.met"

#line 3978 "cplus.met"
switch_list_exit :
#line 3978 "cplus.met"

#line 3978 "cplus.met"
    _Debug = TRACE_RULE("switch_list",TRACE_EXIT,(PPTREE)0);
#line 3978 "cplus.met"
    _funcLevel--;
#line 3978 "cplus.met"
    return((PPTREE) -1) ;
#line 3978 "cplus.met"

#line 3978 "cplus.met"
switch_list_ret :
#line 3978 "cplus.met"
    
#line 3978 "cplus.met"
    _Debug = TRACE_RULE("switch_list",TRACE_RETURN,_retValue);
#line 3978 "cplus.met"
    (tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 3978 "cplus.met"
    if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,_retValue,lastTree); else {_lastTree=_retValue;_funcLevel--;}
#line 3978 "cplus.met"
    return _retValue ;
#line 3978 "cplus.met"
}
#line 3978 "cplus.met"

#line 3978 "cplus.met"
#line 2032 "cplus.met"
PPTREE cplus::template_type ( int error_free)
#line 2032 "cplus.met"
{
#line 2032 "cplus.met"
    PFILE_POSITION _filePosition = (PFILE_POSITION) 0;

#line 2032 "cplus.met"
    int _value,_nbPre = 0 ;
#line 2032 "cplus.met"
    PCOMM_ELEM _ptPreComm = ((tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1))),listComm?LookComm(&_nbPre):(_funcLevel++,(PCOMM_ELEM)0));
#line 2032 "cplus.met"
    int _Debug = TRACE_RULE("template_type",TRACE_ENTER,(PPTREE)0);
#line 2032 "cplus.met"
    PPTREE lastTree = _lastTree,_retValue ;
#line 2032 "cplus.met"
#line 2032 "cplus.met"
    PPTREE _addlist1 = (PPTREE) 0;
#line 2032 "cplus.met"
#line 2032 "cplus.met"
    PPTREE exp = (PPTREE) 0,listParam = (PPTREE) 0;
#line 2032 "cplus.met"
#line 2034 "cplus.met"
    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 2034 "cplus.met"
    if (  !SEE_TOKEN( INFE,"<") || !(CommTerm(),1)) {
#line 2034 "cplus.met"
        MulFreeTree(3,_addlist1,exp,listParam);
        TOKEN_EXIT(template_type_exit,"<")
#line 2034 "cplus.met"
    } else {
#line 2034 "cplus.met"
        tokenAhead = 0 ;
#line 2034 "cplus.met"
    }
#line 2034 "cplus.met"
#line 2034 "cplus.met"
    _addlist1 = listParam ;
#line 2034 "cplus.met"
#line 2035 "cplus.met"
    do {
#line 2035 "cplus.met"
#line 2037 "cplus.met"
        if ((NPUSH_CALL_AFF_VERIF(exp = ,_Tak(additive_expression), 3, cplus)) || 
#line 2037 "cplus.met"
           (NPUSH_CALL_AFF_VERIF(exp = ,_Tak(type_name), 157, cplus))){
#line 2037 "cplus.met"
#line 2039 "cplus.met"
#line 2039 "cplus.met"
            _addlist1 =AddList(_addlist1 ,exp );
#line 2039 "cplus.met"
#line 2039 "cplus.met"
            if (listParam){
#line 2039 "cplus.met"
#line 2039 "cplus.met"
                _addlist1 = SonTree (_addlist1 ,2 );
#line 2039 "cplus.met"
            } else {
#line 2039 "cplus.met"
#line 2039 "cplus.met"
                listParam = _addlist1 ;
#line 2039 "cplus.met"
            }
#line 2039 "cplus.met"
        }
#line 2039 "cplus.met"
#line 2039 "cplus.met"
#line 2040 "cplus.met"
    } while ( !(! ((tokenAhead == 1|| (Lex(),TRACE_LEX(1)))&&SEE_TOKEN(VIRG,",") && (tokenAhead = 0,CommTerm(),1)))) ;
#line 2040 "cplus.met"
#line 2041 "cplus.met"
    (tokenAhead == 1|| (Lex(),TRACE_LEX(1)));
#line 2041 "cplus.met"
    if (  !SEE_TOKEN( SUPE,">") || !(CommTerm(),1)) {
#line 2041 "cplus.met"
        MulFreeTree(3,_addlist1,exp,listParam);
        TOKEN_EXIT(template_type_exit,">")
#line 2041 "cplus.met"
    } else {
#line 2041 "cplus.met"
        tokenAhead = 0 ;
#line 2041 "cplus.met"
    }
#line 2041 "cplus.met"
#line 2042 "cplus.met"
    {
#line 2042 "cplus.met"
        PPTREE _ptTree0=0;
#line 2042 "cplus.met"
        {
#line 2042 "cplus.met"
            PPTREE _ptRes1=0;
#line 2042 "cplus.met"
            _ptRes1= MakeTree(PARAM_TYPE, 2);
#line 2042 "cplus.met"
            ReplaceTree(_ptRes1, 2, listParam );
#line 2042 "cplus.met"
            _ptTree0=_ptRes1;
#line 2042 "cplus.met"
        }
#line 2042 "cplus.met"
        _retValue =_ptTree0;
#line 2042 "cplus.met"
        goto template_type_ret;
#line 2042 "cplus.met"
    }
#line 2042 "cplus.met"
#line 2042 "cplus.met"
#line 2042 "cplus.met"

#line 2043 "cplus.met"
(tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 2043 "cplus.met"
if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,(PPTREE) 0,lastTree); else {_lastTree=(PPTREE)0;_funcLevel--;}
#line 2043 "cplus.met"
return((PPTREE) 0);
#line 2043 "cplus.met"

#line 2043 "cplus.met"
template_type_exit :
#line 2043 "cplus.met"

#line 2043 "cplus.met"
    _Debug = TRACE_RULE("template_type",TRACE_EXIT,(PPTREE)0);
#line 2043 "cplus.met"
    _funcLevel--;
#line 2043 "cplus.met"
    return((PPTREE) -1) ;
#line 2043 "cplus.met"

#line 2043 "cplus.met"
template_type_ret :
#line 2043 "cplus.met"
    
#line 2043 "cplus.met"
    _Debug = TRACE_RULE("template_type",TRACE_RETURN,_retValue);
#line 2043 "cplus.met"
    (tokenAhead|| (LexComment(),tokenAhead=-1,TRACE_LEX(1)));
#line 2043 "cplus.met"
    if (_nbPre || listComm) AddComm(_ptPreComm,_nbPre,_retValue,lastTree); else {_lastTree=_retValue;_funcLevel--;}
#line 2043 "cplus.met"
    return _retValue ;
#line 2043 "cplus.met"
}
#line 2043 "cplus.met"

#line 2043 "cplus.met"
