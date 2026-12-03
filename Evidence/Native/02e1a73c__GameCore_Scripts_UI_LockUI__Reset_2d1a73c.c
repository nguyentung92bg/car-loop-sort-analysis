/* IL2CPP: _GameCore.Scripts.UI.LockUI$$Reset
void _GameCore_Scripts_UI_LockUI__Reset (_GameCore_Scripts_UI_LockUI_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Scripts.UI.LockUI$$Reset
   void _GameCore_Scripts_UI_LockUI__Reset (_GameCore_Scripts_UI_LockUI_o* __this, const MethodInfo*
   method); */

void _GameCore_Scripts_UI_LockUI__Reset_2d1a73c(long param_1)

{
  undefined *puVar1;
  undefined4 *puVar2;
  long lVar3;
  
  lVar3 = *(long *)(param_1 + 0x30);
  if (cRam000000000646d326 == '\0') {
    FUN_028c25b8(PTR_DAT_0606f198);
    cRam000000000646d326 = '\x01';
  }
  puVar1 = PTR_DAT_0606f198;
  if (lVar3 != 0) {
    puVar2 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
    UnityEngine_Transform__set_localPosition_5873194(*puVar2,puVar2[1],puVar2[2],lVar3,0);
    DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(*(undefined8 *)(param_1 + 0x28),0,0);
    lVar3 = *(long *)(param_1 + 0x28);
    if (cRam000000000646d326 == '\0') {
      FUN_028c25b8(PTR_DAT_0606f198);
      cRam000000000646d326 = '\x01';
    }
    if (lVar3 != 0) {
      UnityEngine_Quaternion__Internal_FromEulerRad_585cb84
                (**(float **)(*(long *)puVar1 + 0xb8) * _UNK_012b5bf8,0,0);
      if (pcRam0000000006480e30 == (code *)0x0) {
        pcRam0000000006480e30 = (code *)FUN_028c257c(&UNK_0129ac7b);
      }
      (*pcRam0000000006480e30)(lVar3,&stack0xffffffffffffffd0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

