/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.SetPanel$$DisplayMessagePanel
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SetPanel__DisplayMessagePanel (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SetPanel_o* __this, System_String_o* message, UnityEngine_RectTransform_o* position, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.SetPanel$$DisplayMessagePanel
   void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SetPanel__DisplayMessagePanel
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SetPanel_o* __this,
   System_String_o* message, UnityEngine_RectTransform_o* position, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SetPanel__DisplayMessagePanel_2b52a38
               (undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined4 *puVar4;
  long lVar5;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  puVar2 = PTR_DAT_06071438;
  if ((bRam000000000646ec19 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070a98);
    FUN_028c25b8(PTR_DAT_06076e20);
    FUN_028c25b8(PTR_DAT_06071438);
    bRam000000000646ec19 = 1;
  }
  puVar1 = PTR_DAT_06070a98;
                    /* try { // try from 02c52aa4 to 02d52bf7 has its CatchHandler @ 02c52aa4
                       catch() { ... } // from try @ 02c52aa4 with catch @ 02c52aa4
                       catch() { ... } // from try @ 02c52d4c with catch @ 02c52aa4
                       catch() { ... } // from try @ 02c52db4 with catch @ 02c52aa4
                       catch() { ... } // from try @ 02c52e10 with catch @ 02c52aa4
                       catch() { ... } // from try @ 02c52e50 with catch @ 02c52aa4 */
  lVar5 = **(long **)(*(long *)puVar2 + 0xb8);
  if (cRam000000000646d326 == '\0') {
    FUN_028c25b8(PTR_DAT_0606f198);
    cRam000000000646d326 = '\x01';
  }
  puVar4 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
  uStack_50 = 0;
  uStack_48 = 0;
  System_Nullable_Vector3____ctor_37dc328
            (*puVar4,puVar4[1],puVar4[2],&uStack_50,*(undefined8 *)puVar1);
  if (lVar5 != 0) {
    lVar5 = _GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                      (lVar5,0x3e9,0,uStack_50,uStack_48,0,0,*(undefined8 *)PTR_DAT_06076e20);
    uVar3 = UnityEngine_Component__get_transform_58657bc(param_1,0);
    if (lVar5 != 0) {
      _GameCore_Scripts_UI_Tooltips_AlignableMessagePanel__Show_2d1d1f4
                (lVar5,param_3,param_2,3,0,0,uVar3,0,0,0);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

