/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.OpenTunnel$$ApplyBonePosition
void _GameCore_Scripts_Controllers_LegoController_OpenTunnel__ApplyBonePosition (_GameCore_Scripts_Controllers_LegoController_OpenTunnel_o* __this, UnityEngine_Transform_o* bone, UnityEngine_Vector3_o targetLocalPosition, bool animate, System_Action_o* onComplete, DG_Tweening_TweenCallback_o* onUpdate, float duration, int32_t ease, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.OpenTunnel$$ApplyBonePosition
   void _GameCore_Scripts_Controllers_LegoController_OpenTunnel__ApplyBonePosition
   (_GameCore_Scripts_Controllers_LegoController_OpenTunnel_o* __this, UnityEngine_Transform_o*
   bone, UnityEngine_Vector3_o targetLocalPosition, bool animate, System_Action_o* onComplete,
   DG_Tweening_TweenCallback_o* onUpdate, float duration, int32_t ease, const MethodInfo* method);
    */

long _GameCore_Scripts_Controllers_LegoController_OpenTunnel__ApplyBonePosition_2978bd4
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,long param_6,ulong param_7,long param_8,long param_9,
               undefined4 param_10)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  long *plVar7;
  
  puVar1 = PTR_DAT_06076098;
  if ((bRam000000000646dc2e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070080);
    FUN_028c25b8(PTR_DAT_060708c0);
    FUN_028c25b8(PTR_DAT_06070090);
    FUN_028c25b8(PTR_DAT_06071670);
    FUN_028c25b8(PTR_DAT_060760a0);
    FUN_028c25b8(PTR_DAT_06076098);
    bRam000000000646dc2e = 1;
  }
  lVar2 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar2,0);
  if (lVar2 != 0) {
    plVar7 = (long *)(lVar2 + 0x10);
    *plVar7 = param_8;
    thunk_FUN_028d9024(plVar7,param_8);
    DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(param_6,0,0);
    if ((param_7 & 1) == 0) {
      if (param_6 == 0) goto LAB_02a78dd4;
      lVar5 = UnityEngine_Transform__set_localPosition_5873194(param_1,param_2,param_3,param_6,0);
      lVar2 = *plVar7;
      if (lVar2 != 0) {
                    /* WARNING: Could not recover jumptable at 0x02a78db4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        lVar2 = (**(code **)(lVar2 + 0x18))
                          (*(undefined8 *)(lVar2 + 0x40),*(undefined8 *)(lVar2 + 0x28));
        return lVar2;
      }
    }
    else {
      uVar3 = DG_Tweening_ShortcutExtensions__DOLocalMove_2d571a0
                        (param_1,param_2,param_3,param_4,param_6,0,0);
      lVar4 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                        (uVar3,param_10,*(undefined8 *)PTR_DAT_06071670);
      lVar5 = lVar4;
      if (param_9 != 0) {
        lVar5 = DG_Tweening_TweenSettingsExtensions__OnUpdate_object__324e83c
                          (lVar4,param_9,*(undefined8 *)PTR_DAT_06070090);
      }
      if (*plVar7 != 0) {
        uVar3 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06070080);
        DG_Tweening_TweenCallback___ctor_2d48a44(uVar3,lVar2,*(undefined8 *)PTR_DAT_060760a0,0);
        uVar6 = *(undefined8 *)PTR_DAT_060708c0;
        if ((lVar4 != 0) && (*(char *)(lVar4 + 0xe8) != '\0')) {
          *(undefined8 *)(lVar4 + 0x80) = uVar3;
          thunk_FUN_028d9024((undefined8 *)(lVar4 + 0x80),uVar3,uVar6);
        }
        return lVar4;
      }
    }
    return lVar5;
  }
LAB_02a78dd4:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

