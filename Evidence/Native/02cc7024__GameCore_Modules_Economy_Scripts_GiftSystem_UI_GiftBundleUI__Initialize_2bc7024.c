/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.GiftBundleUI$$Initialize
void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftBundleUI__Initialize (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftBundleUI_o* __this, _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o* pack, int32_t state, System_Action_o* clickAction, bool interactable, System_Nullable_Vector3__o referencePosition, System_Nullable_Color__o outlineColor, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.GiftBundleUI$$Initialize
   void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftBundleUI__Initialize
   (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftBundleUI_o* __this,
   _GameCore_Modules_Economy_Scripts_Packs_CurrencyPack_o* pack, int32_t state, System_Action_o*
   clickAction, bool interactable, System_Nullable_Vector3__o referencePosition,
   System_Nullable_Color__o outlineColor, const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftBundleUI__Initialize_2bc7024
               (long param_1,long param_2,undefined4 param_3,long param_4,uint param_5,
               undefined8 param_6,undefined8 param_7,undefined8 *param_8)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 uStack_70;
  
  puVar1 = PTR_DAT_06081cf0;
                    /* try { // try from 02cc7030 to 02dc7037 has its CatchHandler @ 02cc71e4 */
                    /* try { // try from 02cc706c to 02dc706f has its CatchHandler @ 02cc71f4 */
  if ((bRam000000000646f045 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606e0d8);
    FUN_028c25b8(PTR_DAT_0606f170);
    FUN_028c25b8(PTR_DAT_06081cf8);
    FUN_028c25b8(PTR_DAT_06081cf0);
    bRam000000000646f045 = 1;
  }
  lVar2 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
                    /* try { // try from 02cc70bc to 02dc70c7 has its CatchHandler @ 02cc71f8 */
  System_Object___ctor_4ef61b4(lVar2,0);
  if (lVar2 != 0) {
    *(long *)(lVar2 + 0x10) = param_1;
                    /* try { // try from 02cc70cc to 02dc70cf has its CatchHandler @ 02cc71e0 */
    thunk_FUN_028d9024((long *)(lVar2 + 0x10),param_1);
    *(undefined8 *)(lVar2 + 0x18) = param_6;
    *(undefined8 *)(lVar2 + 0x20) = param_7;
    if (param_2 != 0) {
      _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftBundleUI__SetAssets_2bc71d0
                (param_1,*(undefined8 *)(param_2 + 0x10),param_3);
      *(long *)(param_1 + 0x30) = param_2;
                    /* try { // try from 02cc70f8 to 02dc70ff has its CatchHandler @ 02cc71f8 */
      thunk_FUN_028d9024((long *)(param_1 + 0x30),param_2);
                    /* try { // try from 02cc7104 to 02dc710b has its CatchHandler @ 02cc71d8 */
      if (*(long *)(param_1 + 0x28) != 0) {
                    /* try { // try from 02cc710c to 02dc711b has its CatchHandler @ 02cc71d4 */
        UnityEngine_UI_Selectable__set_interactable_5acdf48(*(long *)(param_1 + 0x28),param_5 & 1,0)
        ;
        if ((param_5 & 1) != 0) {
                    /* try { // try from 02cc711c to 02dc712f has its CatchHandler @ 02cc71d0 */
          if (param_4 == 0) {
            param_4 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_0606e0d8);
                    /* try { // try from 02cc713c to 02dc7143 has its CatchHandler @ 02cc71cc */
            System_Action___ctor_4e298ac(param_4,lVar2,*(undefined8 *)PTR_DAT_06081cf8,0);
          }
          _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftBundleUI__SetButtonClick_2bc73ac
                    (param_1,param_4);
        }
        uStack_70 = *(undefined4 *)(param_8 + 2);
        uStack_78 = param_8[1];
        uStack_80 = *param_8;
        _GameCore_Modules_Economy_Scripts_GiftSystem_UI_GiftBundleUI__SetOutlineColor_2bc749c
                  (param_1,&uStack_80);
                    /* try { // try from 02cc7174 to 02dc7177 has its CatchHandler @ 02cc71c8 */
                    /* try { // try from 02cc7178 to 02dc7187 has its CatchHandler @ 02cc71c4 */
        if ((*(long *)(param_1 + 0x38) != 0) &&
           (plVar3 = (long *)UnityEngine_Component__GetComponent_object__3103db0
                                       (*(long *)(param_1 + 0x38),*(undefined8 *)PTR_DAT_0606f170),
           plVar3 != (long *)0x0)) {
                    /* try { // try from 02cc7194 to 02dc719f has its CatchHandler @ 02cc71c0 */
          (**(code **)(*plVar3 + 0x2c8))(plVar3,param_5 & 1,*(undefined8 *)(*plVar3 + 0x2d0));
                    /* try { // try from 02cc71b0 to 02dc71b3 has its CatchHandler @ 02cc71f0 */
                    /* try { // try from 02cc71b4 to 02dc71b7 has its CatchHandler @ 02cc71ec */
                    /* try { // try from 02cc71b8 to 02dc71bb has its CatchHandler @ 02cc71dc */
                    /* try { // try from 02cc71bc to 02dc71bf has its CatchHandler @ 02cc71f8 */
                    /* catch() { ... } // from try @ 02cc7194 with catch @ 02cc71c0
                       try { // try from 02cc71c0 to 02dc720b has its CatchHandler @ 02cc6f44 */
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* catch() { ... } // from try @ 02cc7178 with catch @ 02cc71c4 */
  FUN_028c284c();
}

