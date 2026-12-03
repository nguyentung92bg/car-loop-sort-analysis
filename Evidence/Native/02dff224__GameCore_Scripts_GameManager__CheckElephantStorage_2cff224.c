/* IL2CPP: _GameCore.Scripts.GameManager$$CheckElephantStorage
void _GameCore_Scripts_GameManager__CheckElephantStorage (_GameCore_Scripts_GameManager_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.GameManager$$CheckElephantStorage
   void _GameCore_Scripts_GameManager__CheckElephantStorage (_GameCore_Scripts_GameManager_o*
   __this, const MethodInfo* method); */

void _GameCore_Scripts_GameManager__CheckElephantStorage_2cff224(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  undefined8 *puVar8;
  long lVar9;
  
  puVar3 = PTR_DAT_06089660;
  puVar2 = PTR_DAT_06073130;
  if ((bRam000000000646faa5 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073130);
    FUN_028c25b8(PTR_DAT_06089668);
    FUN_028c25b8(PTR_DAT_06072c18);
    FUN_028c25b8(PTR_DAT_06089670);
    FUN_028c25b8(PTR_DAT_06089660);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_06089678);
    FUN_028c25b8(PTR_DAT_06089680);
    bRam000000000646faa5 = 1;
  }
  puVar1 = PTR_DAT_0606d8f8;
  uVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  _GameCore_Scripts_Controllers_Levels_Data_GameSaveData___ctor_296c87c(uVar4,0);
  puVar8 = (undefined8 *)(param_1 + 0x68);
  *puVar8 = uVar4;
  thunk_FUN_028d9024(puVar8,uVar4);
  lVar5 = *(long *)puVar2;
  if (*(int *)(lVar5 + 0xe0) == 0) {
    FUN_028c272c();
    lVar5 = *(long *)puVar2;
  }
  uVar4 = **(undefined8 **)(lVar5 + 0xb8);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  uVar6 = UnityEngine_Object__op_Implicit_586c418(uVar4,0);
  puVar2 = PTR_DAT_06089680;
  if ((uVar6 & 1) != 0) {
    lVar5 = *(long *)PTR_DAT_06089680;
    if (*(int *)(lVar5 + 0xe0) == 0) {
      FUN_028c272c();
      lVar5 = *(long *)puVar2;
    }
    lVar9 = *(long *)(*(long *)(lVar5 + 0xb8) + 8);
    if (lVar9 == 0) {
      if (*(int *)(lVar5 + 0xe0) == 0) {
        FUN_028c272c();
        lVar5 = *(long *)puVar2;
      }
      uVar4 = **(undefined8 **)(lVar5 + 0xb8);
      lVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06089670);
      System_Func_object__object____ctor_4a61108(lVar9,uVar4,*(undefined8 *)PTR_DAT_06089678,0);
      plVar7 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
      *plVar7 = lVar9;
      thunk_FUN_028d9024(plVar7,lVar9);
    }
    plVar7 = (long *)(*(long *)(*(long *)PTR_DAT_06089668 + 0xb8) + 8);
    *plVar7 = lVar9;
    thunk_FUN_028d9024(plVar7,lVar9);
    uVar4 = *puVar8;
    if (*(int *)(*(long *)PTR_DAT_06072c18 + 0xe0) == 0) {
      FUN_028c272c();
    }
    ElephantSDK_Elephant__LoadStorage_2dde9f4(uVar4,1,0);
  }
  _GameCore_Scripts_GameManager__SyncPlayerStats_2cff4bc();
  *(undefined1 *)(param_1 + 0x50) = 1;
  return;
}

