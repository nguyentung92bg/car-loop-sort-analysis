/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.SendCardPanel$$SetCardUI
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SendCardPanel__SetCardUI (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SendCardPanel_o* __this, System_String_o* cardID, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.SendCardPanel$$SetCardUI
   void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SendCardPanel__SetCardUI
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SendCardPanel_o* __this,
   System_String_o* cardID, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SendCardPanel__SetCardUI_2b4e64c
               (long param_1,undefined8 param_2)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
                    /* try { // try from 02c4e668 to 02d4e66f has its CatchHandler @ 02c4e89c */
  if ((bRam000000000646ebfc & 1) == 0) {
                    /* try { // try from 02c4e670 to 02d4e67b has its CatchHandler @ 02c4e8b8 */
    FUN_028c25b8(PTR_DAT_06070a98);
    FUN_028c25b8(PTR_DAT_06079a20);
    FUN_028c25b8(PTR_DAT_06071438);
    bRam000000000646ebfc = 1;
  }
  puVar1 = PTR_DAT_06070a98;
                    /* try { // try from 02c4e69c to 02d4e6af has its CatchHandler @ 02c4e8c8 */
  lVar3 = *(long *)(param_1 + 0x50);
  if (lVar3 != 0) {
    lVar4 = **(long **)(*(long *)PTR_DAT_06071438 + 0xb8);
                    /* try { // try from 02c4e6c4 to 02d4e6cb has its CatchHandler @ 02c4e8b4 */
    UnityEngine_Transform__get_position_5873c08(lVar3,0);
    uStack_40 = 0;
    uStack_38 = 0;
    System_Nullable_Vector3____ctor_37dc328(&uStack_40,*(undefined8 *)puVar1);
    if (lVar4 != 0) {
                    /* try { // try from 02c4e6f4 to 02d4e74b has its CatchHandler @ 02c4e8d4 */
      lVar3 = _GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                        (lVar4,0x571,lVar3,uStack_40,uStack_38,0,0,*(undefined8 *)PTR_DAT_06079a20);
      plVar2 = (long *)(param_1 + 0x80);
      *plVar2 = lVar3;
      thunk_FUN_028d9024(plVar2,lVar3);
      if (*plVar2 != 0) {
        lVar3 = UnityEngine_Component__get_transform_58657bc(*plVar2,0);
        if (cRam000000000646d551 == '\0') {
          FUN_028c25b8(PTR_DAT_0606f198);
          cRam000000000646d551 = '\x01';
        }
        if (lVar3 != 0) {
                    /* try { // try from 02c4e764 to 02d4e76b has its CatchHandler @ 02c4e8a4 */
          lVar4 = *(long *)(*(long *)PTR_DAT_0606f198 + 0xb8);
          UnityEngine_Transform__set_localScale_5874388
                    (*(undefined4 *)(lVar4 + 0xc),*(undefined4 *)(lVar4 + 0x10),
                     *(undefined4 *)(lVar4 + 0x14),lVar3,0);
          if (*plVar2 != 0) {
                    /* try { // try from 02c4e77c to 02d4e787 has its CatchHandler @ 02c4e8a0 */
            _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI__InitializeAsFeatured_2b4a970
                      (*plVar2,param_2,0);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 02c4e79c to 02d4e7a7 has its CatchHandler @ 02c4e8d4 */
  FUN_028c284c();
}

