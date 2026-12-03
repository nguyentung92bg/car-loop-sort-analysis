/* IL2CPP: _GameCore.Scripts.UI.Tooltips.AlignableMessagePanel$$AlignPanel
bool _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel__AlignPanel (_GameCore_Scripts_UI_Tooltips_AlignableMessagePanel_o* __this, UnityEngine_RectTransform_o* targetTransform, int32_t position, System_Nullable_Vector3__o referencePosition, int32_t closeOption, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.UI.Tooltips.AlignableMessagePanel$$AlignPanel
   bool _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel__AlignPanel
   (_GameCore_Scripts_UI_Tooltips_AlignableMessagePanel_o* __this, UnityEngine_RectTransform_o*
   targetTransform, int32_t position, System_Nullable_Vector3__o referencePosition, int32_t
   closeOption, const MethodInfo* method); */

uint _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel__AlignPanel_2d1d3b4
               (long *param_1,undefined8 param_2,uint param_3,undefined8 param_4,undefined8 param_5,
               undefined4 param_6)

{
  undefined *puVar1;
  uint uVar2;
  long lVar3;
  
                    /* try { // try from 02e1d3b4 to 02f1d3b7 has its CatchHandler @ 02e1d3c0 */
  puVar1 = PTR_DAT_0606d8f8;
                    /* try { // try from 02e1d3b8 to 02f1d3c3 has its CatchHandler @ 02e1cf04 */
                    /* catch() { ... } // from try @ 02e1d2b4 with catch @ 02e1d3c0
                       catch() { ... } // from try @ 02e1d3b4 with catch @ 02e1d3c0 */
  if ((bRam000000000646fbc7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646fbc7 = 1;
  }
  lVar3 = param_1[0xb];
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = UnityEngine_Object__op_Inequality_58688bc(param_2,lVar3,0);
  lVar3 = *param_1;
  if ((uVar2 & 1) == 0) {
    (**(code **)(lVar3 + 0x238))(param_1,*(undefined8 *)(lVar3 + 0x240));
    param_1[0xb] = 0;
    thunk_FUN_028d9024(param_1 + 0xb,0);
  }
  else {
    (**(code **)(lVar3 + 0x218))(param_1,param_2,param_6,*(undefined8 *)(lVar3 + 0x220));
    if (param_3 < 6) {
      if ((1 << (ulong)(param_3 & 0x1f) & 0xdU) == 0) {
        _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel__AlignHorizontally_2d1d6c8
                  (param_1,param_2,param_3,param_4,param_5);
      }
      else {
        _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel__AlignVertically_2d1d9d0();
      }
    }
  }
  return uVar2 & 1;
}

