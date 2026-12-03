/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$set_ServiceAvailable
void _Project_Scripts_Backend_Services_TeamService__set_ServiceAvailable (_Project_Scripts_Backend_Services_TeamService_o* __this, bool value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Backend.Services.TeamService$$set_ServiceAvailable
   void _Project_Scripts_Backend_Services_TeamService__set_ServiceAvailable
   (_Project_Scripts_Backend_Services_TeamService_o* __this, bool value, const MethodInfo* method);
    */

void _Project_Scripts_Backend_Services_TeamService__set_ServiceAvailable_2cc6928
               (long param_1,byte param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined4 uStack_24;
  
  if ((bRam000000000646f906 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06088590);
                    /* try { // try from 02dc6960 to 02ec6a2b has its CatchHandler @ 02dc54dc */
    FUN_028c25b8(PTR_DAT_06071070);
    FUN_028c25b8(PTR_DAT_06088598);
    bRam000000000646f906 = 1;
  }
  *(byte *)(param_1 + 0x11) = param_2 & 1;
  puVar2 = PTR_DAT_06088598;
  puVar1 = PTR_DAT_06088590;
  if ((param_2 & 1) != 0) {
    if (*(int *)(*(long *)PTR_DAT_06071070 + 0xe0) == 0) {
      FUN_028c272c();
    }
    iVar4 = _GameCore_Scripts_Utilities_LSPlayerPrefs__GetEnum_Int32Enum__316f718
                      (*(undefined8 *)puVar2,0,*(undefined8 *)puVar1);
    puVar1 = PTR_DAT_06071070;
    if (iVar4 == 4) {
      if ((bRam000000000646f904 & 1) == 0) {
        FUN_028c25b8(PTR_DAT_060886d0);
        FUN_028c25b8(PTR_DAT_06071070);
        FUN_028c25b8(PTR_DAT_06088598);
        bRam000000000646f904 = 1;
      }
      puVar3 = PTR_DAT_060886d0;
      puVar2 = PTR_DAT_06088598;
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar6 = *(undefined8 *)puVar2;
      lVar8 = *(long *)puVar3;
      puVar9 = *(undefined8 **)(lVar8 + 0x38);
      if (puVar9 == (undefined8 *)0x0) {
        FUN_028c25b8(PTR_DAT_0606dd58);
        FUN_028c25b8(PTR_DAT_06071070);
        puVar9 = *(undefined8 **)(lVar8 + 0x38);
        if (puVar9 == (undefined8 *)0x0) {
          FUN_028afdac(lVar8);
          puVar9 = *(undefined8 **)(lVar8 + 0x38);
        }
      }
      uStack_24 = 0;
      uVar7 = thunk_FUN_02879f80(*puVar9,&uStack_24);
      if (*(int *)(*(long *)PTR_DAT_0606dd58 + 0xe0) == 0) {
        FUN_028c272c(*(long *)PTR_DAT_0606dd58);
      }
      uVar5 = System_Convert__ToInt32_4e35768(uVar7,0);
      if (*(int *)(*(long *)PTR_DAT_06071070 + 0xe0) == 0) {
        FUN_028c272c(*(long *)PTR_DAT_06071070);
      }
      _GameCore_Scripts_Utilities_LSPlayerPrefs__SetInt_2d02560(uVar6,uVar5,0);
      return;
    }
  }
  return;
}

