/* IL2CPP: _GameCore.Scripts.UI.CustomElements.SlicedProgressBar.SlicedProgressBar$$SetSeperators
void _GameCore_Scripts_UI_CustomElements_SlicedProgressBar_SlicedProgressBar__SetSeperators (_GameCore_Scripts_UI_CustomElements_SlicedProgressBar_SlicedProgressBar_o* __this, int32_t sliceCount, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.CustomElements.SlicedProgressBar.SlicedProgressBar$$SetSeperators
   void _GameCore_Scripts_UI_CustomElements_SlicedProgressBar_SlicedProgressBar__SetSeperators
   (_GameCore_Scripts_UI_CustomElements_SlicedProgressBar_SlicedProgressBar_o* __this, int32_t
   sliceCount, const MethodInfo* method); */

void _GameCore_Scripts_UI_CustomElements_SlicedProgressBar_SlicedProgressBar__SetSeperators_290083c
               (long *param_1,int param_2)

{
  int iVar1;
  long lVar2;
  
  if ((bRam000000000646d7c6 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060726b0);
    bRam000000000646d7c6 = 1;
  }
  lVar2 = param_1[0x35];
  *(int *)(param_1 + 0x36) = param_2;
  if (lVar2 != 0) {
    iVar1 = *(int *)(lVar2 + 0x18);
    *(undefined4 *)(lVar2 + 0x18) = 0;
    *(int *)(lVar2 + 0x1c) = *(int *)(lVar2 + 0x1c) + 1;
    if (0 < iVar1) {
      System_Array__Clear_4ed59b0(*(undefined8 *)(lVar2 + 0x10),0,iVar1,0);
    }
    lVar2 = param_1[0x34];
    if (lVar2 != 0) {
      iVar1 = *(int *)(lVar2 + 0x18);
      *(undefined4 *)(lVar2 + 0x18) = 0;
      *(int *)(lVar2 + 0x1c) = *(int *)(lVar2 + 0x1c) + 1;
      if (0 < iVar1) {
        System_Array__Clear_4ed59b0(*(undefined8 *)(lVar2 + 0x10),0,iVar1,0);
      }
      param_2 = param_2 + -1;
      if (0 < param_2) {
        do {
                    /* try { // try from 02a008e0 to 02b008ff has its CatchHandler @ 02a009ac */
          _GameCore_Scripts_UI_CustomElements_SlicedProgressBar_SlicedProgressBar__CreatePoolableImage_2900924
                    (param_1,param_1[0x31],param_1[0x2f],param_1[0x35]);
          _GameCore_Scripts_UI_CustomElements_SlicedProgressBar_SlicedProgressBar__CreatePoolableImage_2900924
                    (param_1,param_1[0x32],param_1[0x30],param_1[0x34]);
          param_2 = param_2 + -1;
                    /* try { // try from 02a00900 to 02b00967 has its CatchHandler @ 02a00734 */
        } while (param_2 != 0);
      }
                    /* WARNING: Could not recover jumptable at 0x02a0091c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_1 + 0x4b8))(param_1,*(undefined8 *)(*param_1 + 0x4c0));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

