/* IL2CPP: _GameCore.Scripts.UI.Tooltips.AlignableMessagePanel$$<SetDelayedResetCallback>b__26_0
void _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel___SetDelayedResetCallback_b__26_0 (_GameCore_Scripts_UI_Tooltips_AlignableMessagePanel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02e1d5e8) */
/* IL2CPP: _GameCore.Scripts.UI.Tooltips.AlignableMessagePanel$$<SetDelayedResetCallback>b__26_0
   void _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel___SetDelayedResetCallback_b__26_0
   (_GameCore_Scripts_UI_Tooltips_AlignableMessagePanel_o* __this, const MethodInfo* method); */

void _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel___SetDelayedResetCallback_b__26_0_2d1e80c
               (long *param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  long lVar4;
  ulong uVar5;
  
  param_1[0xb] = 0;
  thunk_FUN_028d9024(param_1 + 0xb,0);
  lVar4 = UnityEngine_Component__get_gameObject_58657f8(param_1,0);
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar5 = UnityEngine_GameObject__get_activeInHierarchy_5868bf8(lVar4,0);
  if ((uVar5 & 1) == 0) {
    param_1 = param_1 + 0xc;
    *param_1 = 0;
    if (iRam0000000006698fc8 != 0) {
      puVar1 = (ulong *)(((ulong)param_1 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
        if (bVar3) {
          *puVar1 = *puVar1 | 1L << ((ulong)param_1 >> 0xc & 0x3f);
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x02e1d634. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x208))(param_1,1,*(undefined8 *)(*param_1 + 0x210));
  return;
}

