/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.UI.Button.RadialProgressionBarView$$MoveProgressHead
void _GameCore_Modules_LiveEvents_Scripts_UI_Button_RadialProgressionBarView__MoveProgressHead (_GameCore_Modules_LiveEvents_Scripts_UI_Button_RadialProgressionBarView_o* __this, float targetFillAmount, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.UI.Button.RadialProgressionBarView$$MoveProgressHead
   void _GameCore_Modules_LiveEvents_Scripts_UI_Button_RadialProgressionBarView__MoveProgressHead
   (_GameCore_Modules_LiveEvents_Scripts_UI_Button_RadialProgressionBarView_o* __this, float
   targetFillAmount, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_Scripts_UI_Button_RadialProgressionBarView__MoveProgressHead_2af0174
               (long param_1)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646e8b1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646e8b1 = 1;
  }
  uVar4 = *(undefined8 *)(param_1 + 0x48);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = UnityEngine_Object__op_Implicit_586c418(uVar4,0);
  if ((uVar2 & 1) != 0) {
    lVar3 = *(long *)(param_1 + 0x48);
    UnityEngine_Quaternion__Internal_FromEulerRad_585cb84(0,0);
    if (lVar3 != 0) {
      if (pcRam0000000006480e20 == (code *)0x0) {
        pcRam0000000006480e20 = (code *)FUN_028c257c(&UNK_012b1acd,0);
      }
      (*pcRam0000000006480e20)(lVar3,&stack0xffffffffffffffd0);
      return;
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
                    /* try { // try from 02bf0230 to 02cf024b has its CatchHandler @ 02bf0470 */
  return;
}

