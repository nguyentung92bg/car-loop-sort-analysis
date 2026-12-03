/* IL2CPP: _GameCore.Scripts.GameManager$$RemoveFromGameStatus
void _GameCore_Scripts_GameManager__RemoveFromGameStatus (_GameCore_Scripts_GameManager_o* __this, int32_t status, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.GameManager$$RemoveFromGameStatus
   void _GameCore_Scripts_GameManager__RemoveFromGameStatus (_GameCore_Scripts_GameManager_o*
   __this, int32_t status, const MethodInfo* method); */

void _GameCore_Scripts_GameManager__RemoveFromGameStatus_2cff800(long param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  undefined *puVar3;
  long lVar4;
  
  if ((bRam000000000646faab & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060717b8);
    bRam000000000646faab = 1;
  }
  uVar2 = *(uint *)(param_1 + 0x24);
  uVar1 = uVar2 & (param_2 ^ 0xffffffff);
  *(uint *)(param_1 + 0x24) = uVar1;
  puVar3 = PTR_DAT_060717b8;
  if (uVar2 != uVar1) {
    lVar4 = *(long *)PTR_DAT_060717b8;
    if (*(int *)(lVar4 + 0xe0) == 0) {
      FUN_028c272c();
      lVar4 = *(long *)puVar3;
    }
    lVar4 = *(long *)(*(long *)(lVar4 + 0xb8) + 0x18);
    if (lVar4 != 0) {
                    /* WARNING: Could not recover jumptable at 0x02dff884. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(lVar4 + 0x18))
                (*(undefined8 *)(lVar4 + 0x40),*(undefined4 *)(param_1 + 0x24),
                 *(undefined8 *)(lVar4 + 0x28));
      return;
    }
  }
  return;
}

