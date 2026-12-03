/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ShrinkingHolder$$LateUpdate
void _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__LateUpdate (_GameCore_Scripts_Controllers_LegoController_ShrinkingHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ShrinkingHolder$$LateUpdate
   void _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__LateUpdate
   (_GameCore_Scripts_Controllers_LegoController_ShrinkingHolder_o* __this, const MethodInfo*
   method); */

void _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__LateUpdate_297a9ec
               (undefined1 param_1 [16],ulong param_2,ulong param_3,long param_4)

{
  bool bVar1;
  undefined *puVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  ulong uVar7;
  ulong uStack_50;
  uint uStack_48;
  undefined8 uStack_38;
  
  puVar2 = PTR_DAT_0606d8f8;
  if ((bRam000000000646dc3d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646dc3d = 1;
  }
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_38 = 0;
  uVar5 = *(undefined8 *)(param_4 + 0x220);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar3 = UnityEngine_Object__op_Inequality_58688bc(uVar5,0,0);
  if ((uVar3 & 1) == 0) {
LAB_02a7aa84:
    if (*(char *)(param_4 + 0x228) == '\0') {
      return;
    }
    bVar1 = false;
  }
  else {
    if (*(long *)(param_4 + 0x220) == 0) goto LAB_02a7ab28;
    lVar4 = *(long *)(*(long *)(param_4 + 0x220) + 0x48);
    if ((lVar4 == 0) ||
       (uVar3 = DG_Tweening_TweenExtensions__IsActive_2d50bcc(lVar4,0), (uVar3 & 1) == 0))
    goto LAB_02a7aa84;
    bVar1 = true;
  }
  _GameCore_Scripts_Controllers_LegoController_OpenTunnel__GetFrameFootprint_29786d8
            (param_4,&uStack_50,(long)&uStack_38 + 4,&uStack_38);
  if (*(char *)(param_4 + 0x228) != '\0') {
    if (*(long *)(param_4 + 0x208) == 0) goto LAB_02a7ab28;
    param_2 = uStack_50 >> 0x20;
    param_3 = (ulong)uStack_48;
    _GameCore_Scripts_Controllers_LegoController_ShrinkingHolderFrameParticle__Fit_297ab2c
              (uStack_50 & 0xffffffff,param_2,param_3,uStack_38._4_4_,uStack_38 & 0xffffffff);
  }
  if (bVar1) {
    lVar4 = *(long *)(param_4 + 0x220);
    uVar5 = _GameCore_Scripts_Controllers_LegoController_OpenTunnel__GetFrontBonesWorldCenter_2977aa8
                      (param_4);
    uVar3 = param_2;
    uVar7 = param_3;
    uVar6 = _GameCore_Scripts_Controllers_LegoController_OpenTunnel__GetBackBonesWorldCenter_2977b14
                      (param_4);
    if (lVar4 == 0) {
LAB_02a7ab28:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    _GameCore_Scripts_Controllers_LegoController_MeshShineEffect__Fit_29752d0
              (uVar5,param_2,param_3,uVar6,uVar3,uVar7,uStack_38._4_4_,lVar4);
  }
  return;
}

