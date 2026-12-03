/* IL2CPP: _GameCore.Modules.Economy.Scripts.GiftSystem.UI.CardPackGiftsUIController$$<PlayAnimation>b__68_0
void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackGiftsUIController___PlayAnimation_b__68_0 (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackGiftsUIController_o* __this, UnityEngine_Vector3_o __, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _GameCore.Modules.Economy.Scripts.GiftSystem.UI.CardPackGiftsUIController$$<PlayAnimation>b__68_0
   void 
   _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackGiftsUIController___PlayAnimation_b__68_0
   (_GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackGiftsUIController_o* __this,
   UnityEngine_Vector3_o __, const MethodInfo* method); */

void _GameCore_Modules_Economy_Scripts_GiftSystem_UI_CardPackGiftsUIController___PlayAnimation_b__68_0_2bba6b0
               (long param_1)

{
  undefined *puVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  
  puVar1 = PTR_DAT_060733d8;
  if ((bRam000000000646effc & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060733d8);
    bRam000000000646effc = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  _GameCore_Scripts_Utilities_CancellationTokenProviderExtensions__CancelToken_2d01cb0(param_1,0);
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646effd & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060819c8);
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646effd = 1;
  }
  uVar5 = *(undefined8 *)(param_1 + 0x90);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = UnityEngine_Object__op_Implicit_586c418(uVar5,0);
  if ((uVar2 & 1) != 0) {
    if (*(long *)(param_1 + 0x90) != 0) {
      lVar3 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_1 + 0x90),0);
      if ((((*(long *)(param_1 + 0x90) != 0) &&
           (lVar4 = UnityEngine_Component__GetComponentInParent_object__310446c
                              (*(long *)(param_1 + 0x90),*(undefined8 *)PTR_DAT_060819c8),
           lVar4 != 0)) && (lVar4 = UnityEngine_Canvas__get_rootCanvas_5ab1624(lVar4,0), lVar4 != 0)
          ) && ((lVar4 = UnityEngine_Component__get_transform_58657bc(lVar4,0), lVar4 != 0 &&
                (UnityEngine_Transform__get_position_5873c08(lVar4,0), lVar3 != 0)))) {
        UnityEngine_Transform__set_position_5873ca8(lVar3,0);
        if (*(long *)(param_1 + 0x90) != 0) {
          UnityEngine_ParticleSystem__Stop_58c518c(*(long *)(param_1 + 0x90),1,0,0);
          lVar3 = *(long *)(param_1 + 0x90);
          if (lVar3 != 0) {
            if (pcRam0000000006482290 == (code *)0x0) {
              pcRam0000000006482290 = (code *)FUN_028c257c(&UNK_012aba86);
            }
                    /* WARNING: Could not recover jumptable at 0x059c50c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*pcRam0000000006482290)(lVar3,1);
            return;
          }
        }
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  return;
}

