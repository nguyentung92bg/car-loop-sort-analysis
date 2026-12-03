/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardUI$$SetIcon
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI__SetIcon (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI_o* __this, _GameCore_Modules_LiveEvents_CardCollection_Scripts_StylizedContents_CardInfo_o* info, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardUI$$SetIcon
   void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI__SetIcon
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI_o* __this,
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_StylizedContents_CardInfo_o* info, const
   MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI__SetIcon_2b4a164
               (long param_1,long param_2)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  undefined4 *puVar5;
  long lVar6;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  long lStack_50;
  long lStack_48;
  
  if ((bRam000000000646ebd4 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607e748);
    FUN_028c25b8(PTR_DAT_06074238);
    FUN_028c25b8(PTR_DAT_0607f338);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_0607f340);
    bRam000000000646ebd4 = 1;
  }
  lStack_48 = 0;
  lStack_50 = param_1;
  thunk_FUN_028d9024(&lStack_50,param_1);
  lStack_48 = param_2;
  thunk_FUN_028d9024(&lStack_48,param_2);
                    /* try { // try from 02c4a1f8 to 02d4a343 has its CatchHandler @ 02c4a1f8
                       catch() { ... } // from try @ 02c4a1f8 with catch @ 02c4a1f8
                       catch() { ... } // from try @ 02c4a788 with catch @ 02c4a1f8
                       catch() { ... } // from try @ 02c4a874 with catch @ 02c4a1f8
                       catch() { ... } // from try @ 02c4a940 with catch @ 02c4a1f8
                       catch() { ... } // from try @ 02c4aa40 with catch @ 02c4a1f8
                       catch() { ... } // from try @ 02c4ab24 with catch @ 02c4a1f8 */
  uVar2 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI___SetIcon_g__TryReuseIcon_67_0_2b4adf8
                    (param_1,&lStack_50);
  if ((uVar2 & 1) != 0) {
                    /* try { // try from 02c4a3fc to 02d4a42f has its CatchHandler @ 02c4aa08 */
    return;
  }
  if (((*(long *)(param_1 + 0x28) != 0) &&
      (lVar3 = System_Lazy_object___get_Value_34b5d60
                         (*(long *)(param_1 + 0x28),*(undefined8 *)PTR_DAT_06074238), lVar3 != 0))
     && (*(long *)(lVar3 + 0x28) != 0)) {
    lVar3 = _GameCore_Modules_LiveEvents_CardCollection_Scripts_UIController__GetCardIcon_2b3a248
                      (*(long *)(lVar3 + 0x28),lStack_48,0);
    if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
      FUN_028c272c(*(long *)PTR_DAT_0606d8f8);
    }
    uVar2 = UnityEngine_Object__op_Inequality_58688bc(lVar3,0,0);
    if ((uVar2 & 1) == 0) {
      return;
    }
    if (lVar3 != 0) {
      UnityEngine_GameObject__SetActive_5868b78(lVar3,1,0);
      lVar4 = UnityEngine_GameObject__get_transform_5868abc(lVar3,0);
      if (lVar4 != 0) {
        UnityEngine_Transform__SetParent_58745ac(lVar4,*(undefined8 *)(param_1 + 0x88),0);
        lVar4 = UnityEngine_GameObject__get_transform_5868abc(lVar3,0);
        if (cRam000000000646d326 == '\0') {
          FUN_028c25b8(PTR_DAT_0606f198);
          cRam000000000646d326 = '\x01';
        }
        puVar1 = PTR_DAT_0606f198;
        if (lVar4 != 0) {
          puVar5 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
          UnityEngine_Transform__set_localPosition_5873194(*puVar5,puVar5[1],puVar5[2],lVar4,0);
          lVar4 = UnityEngine_GameObject__get_transform_5868abc(lVar3,0);
          if (cRam000000000646d551 == '\0') {
            FUN_028c25b8(PTR_DAT_0606f198);
            cRam000000000646d551 = '\x01';
          }
          if (lVar4 != 0) {
            lVar6 = *(long *)(*(long *)puVar1 + 0xb8);
            UnityEngine_Transform__set_localScale_5874388
                      (*(undefined4 *)(lVar6 + 0xc),*(undefined4 *)(lVar6 + 0x10),
                       *(undefined4 *)(lVar6 + 0x14),lVar4,0);
                    /* try { // try from 02c4a344 to 02d4a35f has its CatchHandler @ 02c4aa00 */
            lVar4 = UnityEngine_GameObject__get_transform_5868abc(lVar3,0);
            if (cRam000000000646d326 == '\0') {
              FUN_028c25b8(PTR_DAT_0606f198);
              cRam000000000646d326 = '\x01';
            }
            if (lVar4 != 0) {
              puVar5 = *(undefined4 **)(*(long *)puVar1 + 0xb8);
                    /* try { // try from 02c4a388 to 02d4a39b has its CatchHandler @ 02c4a9d4 */
              UnityEngine_Transform__set_localEulerAngles_5873f5c
                        (*puVar5,puVar5[1],puVar5[2],lVar4,0);
              if (lStack_48 != 0) {
                uStack_60 = 0;
                uStack_58 = 0;
                System_ValueTuple_object__object____ctor_3e0cff8
                          (&uStack_60,*(undefined8 *)(lStack_48 + 0x10),lVar3,
                           *(undefined8 *)PTR_DAT_0607f340);
                uStack_78 = 0;
                uStack_70 = 0;
                    /* try { // try from 02c4a3cc to 02d4a3d3 has its CatchHandler @ 02c4a9d0 */
                uStack_68 = 0;
                System_Nullable_ValueTuple_object__object_____ctor_37d0794
                          (&uStack_78,uStack_60,uStack_58,*(undefined8 *)PTR_DAT_0607f338);
                    /* try { // try from 02c4a3dc to 02d4a3e3 has its CatchHandler @ 02c4a980 */
                *(undefined8 *)(param_1 + 0x130) = uStack_68;
                *(undefined8 *)(param_1 + 0x128) = uStack_70;
                *(undefined8 *)(param_1 + 0x120) = uStack_78;
                thunk_FUN_028d9024(param_1 + 0x128,0);
                return;
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

