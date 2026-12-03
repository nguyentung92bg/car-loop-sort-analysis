/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.SendCardPanel$$SetBadge
void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SendCardPanel__SetBadge (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SendCardPanel_o* __this, System_String_o* badgeID, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CardCollection.Scripts.UI.Panels.SendCardPanel$$SetBadge
   void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SendCardPanel__SetBadge
   (_GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SendCardPanel_o* __this,
   System_String_o* badgeID, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CardCollection_Scripts_UI_Panels_SendCardPanel__SetBadge_2b4ea70
               (long param_1,undefined8 param_2)

{
  undefined *puVar1;
  uint uVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  undefined8 uVar6;
  long *plVar7;
  long lVar8;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646ebfe & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070a98);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    FUN_028c25b8(PTR_DAT_0607f488);
    FUN_028c25b8(PTR_DAT_0606f168);
    FUN_028c25b8(PTR_DAT_06076f50);
    FUN_028c25b8(PTR_DAT_06071438);
    bRam000000000646ebfe = 1;
  }
  uVar6 = *(undefined8 *)(param_1 + 0x68);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = UnityEngine_Object__op_Implicit_586c418(uVar6,0);
  if ((uVar3 & 1) == 0) {
    return;
  }
  lVar4 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)PTR_DAT_06076f50);
  if (lVar4 != 0) {
    uVar2 = _GameCore_Modules_UserProfile_Scripts_Badge_UserBadgeCatalog__Contains_29a3854
                      (lVar4,param_2,0);
    if ((*(long *)(param_1 + 0x68) != 0) &&
       (lVar4 = UnityEngine_Component__get_gameObject_58657f8(*(long *)(param_1 + 0x68),0),
       lVar4 != 0)) {
      UnityEngine_GameObject__SetActive_5868b78(lVar4,uVar2 & 1,0);
      if ((uVar2 & 1) == 0) {
        return;
      }
      lVar4 = *(long *)(param_1 + 0x68);
      if (lVar4 != 0) {
        lVar8 = **(long **)(*(long *)PTR_DAT_06071438 + 0xb8);
        UnityEngine_Transform__get_position_5873c08(lVar4,0);
        uStack_40 = 0;
        uStack_38 = 0;
        System_Nullable_Vector3____ctor_37dc328(&uStack_40,*(undefined8 *)PTR_DAT_06070a98);
        if (lVar8 != 0) {
          lVar4 = _GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                            (lVar8,0x4c4,lVar4,uStack_40,uStack_38,0,0,
                             *(undefined8 *)PTR_DAT_0607f488);
          plVar7 = (long *)(param_1 + 0x90);
          *plVar7 = lVar4;
          thunk_FUN_028d9024(plVar7,lVar4);
          if (*plVar7 != 0) {
            plVar5 = (long *)UnityEngine_Component__get_transform_58657bc(*plVar7,0);
            if ((*(long *)(param_1 + 0x68) != 0) &&
               (UnityEngine_RectTransform__get_sizeDelta_5872e9c(*(long *)(param_1 + 0x68),0),
               plVar5 != (long *)0x0)) {
              if (*plVar5 != *(long *)PTR_DAT_0606f168) {
                    /* WARNING: Subroutine does not return */
                FUN_028c2bcc(plVar5);
              }
              UnityEngine_RectTransform__set_sizeDelta_5872f2c(plVar5,0);
              plVar7 = (long *)*plVar7;
              if (plVar7 != (long *)0x0) {
                (**(code **)(*plVar7 + 0x1f8))(plVar7,param_2,0,*(undefined8 *)(*plVar7 + 0x200));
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

