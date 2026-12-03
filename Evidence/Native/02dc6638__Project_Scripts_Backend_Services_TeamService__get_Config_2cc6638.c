/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$get_Config
_GameCore_Modules_Menu_Scripts_Sections_Team_Config_o* _Project_Scripts_Backend_Services_TeamService__get_Config (_Project_Scripts_Backend_Services_TeamService_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$get_Config
   _GameCore_Modules_Menu_Scripts_Sections_Team_Config_o*
   _Project_Scripts_Backend_Services_TeamService__get_Config
   (_Project_Scripts_Backend_Services_TeamService_o* __this, const MethodInfo* method); */

long _Project_Scripts_Backend_Services_TeamService__get_Config_2cc6638(long param_1)

{
  long lVar1;
  undefined8 uVar2;
  ulong uVar3;
  long *plVar4;
  
                    /* try { // try from 02dc663c to 02ec6647 has its CatchHandler @ 02dc6b1c */
  if ((bRam000000000646f907 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060886b8);
    FUN_028c25b8(PTR_DAT_060886c0);
    FUN_028c25b8(PTR_DAT_06070ee8);
    FUN_028c25b8(PTR_DAT_06073050);
                    /* try { // try from 02dc6688 to 02ec66cf has its CatchHandler @ 02dc6b18 */
    FUN_028c25b8(PTR_DAT_06071038);
    FUN_028c25b8(PTR_DAT_060886c8);
    bRam000000000646f907 = 1;
  }
  plVar4 = (long *)(param_1 + 0x18);
  lVar1 = *plVar4;
  if (lVar1 == 0) {
    if (**(long **)(*(long *)PTR_DAT_06071038 + 0xb8) == 0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02dc6770 to 02ec6787 has its CatchHandler @ 02dc6ad4 */
      FUN_028c284c();
    }
    uVar2 = _GameCore_Scripts_Controllers_RemoteDataController__GetValue_object__31e9bbc
                      (**(long **)(*(long *)PTR_DAT_06071038 + 0xb8),*(undefined8 *)PTR_DAT_060886c8
                       ,0,*(undefined8 *)PTR_DAT_06073050);
    uVar3 = System_String__IsNullOrEmpty_4d38190(uVar2,0);
    if ((uVar3 & 1) == 0) {
      if (*(int *)(*(long *)PTR_DAT_06070ee8 + 0xe0) == 0) {
        FUN_028c272c();
      }
                    /* try { // try from 02dc6718 to 02ec673b has its CatchHandler @ 02dc6b24 */
      lVar1 = Newtonsoft_Json_JsonConvert__DeserializeObject_object__3165898
                        (uVar2,*(undefined8 *)PTR_DAT_060886c0);
      *plVar4 = lVar1;
      thunk_FUN_028d9024(plVar4,lVar1);
    }
    lVar1 = *plVar4;
    if (lVar1 == 0) {
      lVar1 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060886b8);
      _GameCore_Modules_Menu_Scripts_Sections_Team_Config___ctor_29ddfe8(lVar1,0);
      *plVar4 = lVar1;
      thunk_FUN_028d9024(plVar4,lVar1);
      lVar1 = *plVar4;
    }
  }
  return lVar1;
}

