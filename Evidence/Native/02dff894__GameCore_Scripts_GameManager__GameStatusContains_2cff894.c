/* IL2CPP: _GameCore.Scripts.GameManager$$GameStatusContains
bool _GameCore_Scripts_GameManager__GameStatusContains (_GameCore_Scripts_GameManager_o* __this, int32_t status, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.GameManager$$GameStatusContains
   bool _GameCore_Scripts_GameManager__GameStatusContains (_GameCore_Scripts_GameManager_o* __this,
   int32_t status, const MethodInfo* method); */

uint _GameCore_Scripts_GameManager__GameStatusContains_2cff894(long param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined4 uStack_34;
  
  puVar2 = PTR_DAT_06072930;
  puVar1 = PTR_DAT_060711c8;
  if ((bRam000000000646faac & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607e900);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06072930);
    bRam000000000646faac = 1;
  }
  puVar3 = PTR_DAT_0607e900;
  uStack_34 = *(undefined4 *)(param_1 + 0x24);
  uVar5 = thunk_FUN_02879f80(*(undefined8 *)puVar2,&uStack_34);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar1);
  }
  uVar4 = _GameCore_Scripts_Utilities_Extensions_Extensions__Contains_Int32Enum__314b664
                    (uVar5,param_2,*(undefined8 *)puVar3);
  return uVar4 & 1;
}

