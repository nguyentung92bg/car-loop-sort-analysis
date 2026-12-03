/* IL2CPP: _GameCore.Scripts.GameManager$$SetGameStatus
void _GameCore_Scripts_GameManager__SetGameStatus (_GameCore_Scripts_GameManager_o* __this, int32_t status, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.GameManager$$SetGameStatus
   void _GameCore_Scripts_GameManager__SetGameStatus (_GameCore_Scripts_GameManager_o* __this,
   int32_t status, const MethodInfo* method); */

void _GameCore_Scripts_GameManager__SetGameStatus_2cff6c0(long param_1,uint param_2)

{
  uint uVar1;
  undefined *puVar2;
  long lVar3;
  
  if ((bRam000000000646faaa & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060717b8);
    bRam000000000646faaa = 1;
  }
  uVar1 = *(uint *)(param_1 + 0x24);
  if ((int)param_2 < 0x201) {
    if ((int)param_2 < 0x41) {
      if ((0x30 < param_2 - 0x10) ||
         ((1L << ((ulong)(param_2 - 0x10) & 0x3f) & 0x1000000010001U) == 0)) goto LAB_02dff7a4;
    }
    else if (param_2 != 0x80) {
      if (param_2 != 0x100) {
        if (param_2 == 0x200) {
          param_2 = 0x388;
        }
        goto LAB_02dff7a4;
      }
      goto LAB_02dff79c;
    }
  }
  else {
    if (0x1000 < (int)param_2) {
      if (((param_2 == 0x2000) || (param_2 == 0x4000)) || (param_2 == 0x8000)) {
        param_2 = uVar1 | param_2 | 8;
      }
      goto LAB_02dff7a4;
    }
    if (param_2 == 0x400) {
LAB_02dff79c:
      param_2 = param_2 | 0x88;
      goto LAB_02dff7a4;
    }
    if (param_2 != 0x800) {
      if (param_2 == 0x1000) {
        param_2 = uVar1 | 0x1000;
      }
      goto LAB_02dff7a4;
    }
  }
  param_2 = param_2 | 8;
LAB_02dff7a4:
  *(uint *)(param_1 + 0x24) = param_2;
  puVar2 = PTR_DAT_060717b8;
  if (uVar1 != param_2) {
    lVar3 = *(long *)PTR_DAT_060717b8;
    if (*(int *)(lVar3 + 0xe0) == 0) {
      FUN_028c272c();
      lVar3 = *(long *)puVar2;
    }
    lVar3 = *(long *)(*(long *)(lVar3 + 0xb8) + 0x18);
    if (lVar3 != 0) {
                    /* WARNING: Could not recover jumptable at 0x02dff7f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(lVar3 + 0x18))
                (*(undefined8 *)(lVar3 + 0x40),*(undefined4 *)(param_1 + 0x24),
                 *(undefined8 *)(lVar3 + 0x28));
      return;
    }
  }
  return;
}

