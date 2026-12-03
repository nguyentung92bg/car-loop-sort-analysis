/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardUI$$<SetIcon>g__TryReuseIcon|67_0
bool _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI___SetIcon_g__TryReuseIcon_67_0 (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI_o* __this, _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI___c__DisplayClass67_0_o* , const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.CardUI$$<SetIcon>g__TryReuseIcon|67_0
   bool 
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI___SetIcon_g__TryReuseIcon_67_0
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI_o* __this,
   _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI___c__DisplayClass67_0_o* ,
   const MethodInfo* method); */

undefined4
_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI___SetIcon_g__TryReuseIcon_67_0_2b4adf8
          (long param_1,long param_2)

{
  undefined8 *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 extraout_x1;
  long extraout_x1_00;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  if ((bRam000000000646ebdd & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607f370);
    FUN_028c25b8(PTR_DAT_0607f378);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646ebdd = 1;
  }
  puVar2 = PTR_DAT_0607f378;
  uStack_50._0_1_ = (char)*(undefined8 *)(param_1 + 0x120);
  if ((char)uStack_50 != '\0') {
    puVar1 = (undefined8 *)(param_1 + 0x120);
    uStack_40 = *(undefined8 *)(param_1 + 0x130);
    uStack_48 = *(undefined8 *)(param_1 + 0x128);
    uStack_50 = *puVar1;
    uVar3 = System_Nullable_ValueTuple_object__object____get_Value_37d07c4
                      (&uStack_50,*(undefined8 *)PTR_DAT_0607f378);
    if (*(long *)(param_2 + 8) == 0) {
LAB_02c4af44:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar4 = System_String__op_Equality_4d37bc0
                      (uVar3,*(undefined8 *)(*(long *)(param_2 + 8) + 0x10),0);
    if ((uVar4 & 1) != 0) {
      uStack_40 = *(undefined8 *)(param_1 + 0x130);
      uStack_48 = *(undefined8 *)(param_1 + 0x128);
      uStack_50 = *puVar1;
      System_Nullable_ValueTuple_object__object____get_Value_37d07c4
                (&uStack_50,*(undefined8 *)puVar2);
      if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
        FUN_028c272c();
      }
      uVar4 = UnityEngine_Object__op_Implicit_586c418(extraout_x1,0);
      if ((uVar4 & 1) != 0) {
        uStack_40 = *(undefined8 *)(param_1 + 0x130);
        uStack_48 = *(undefined8 *)(param_1 + 0x128);
        uStack_50 = *puVar1;
        System_Nullable_ValueTuple_object__object____get_Value_37d07c4
                  (&uStack_50,*(undefined8 *)puVar2);
        if (extraout_x1_00 != 0) {
          UnityEngine_GameObject__SetActive_5868b78(extraout_x1_00,1,0);
          return 1;
        }
        goto LAB_02c4af44;
      }
    }
    _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_CardUI__ResetIcon_2b4b12c(param_1)
    ;
  }
  return 0;
}

