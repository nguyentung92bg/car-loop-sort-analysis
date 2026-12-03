/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ShrinkingHolder$$StartShine
void _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__StartShine (_GameCore_Scripts_Controllers_LegoController_ShrinkingHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.ShrinkingHolder$$StartShine
   void _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__StartShine
   (_GameCore_Scripts_Controllers_LegoController_ShrinkingHolder_o* __this, const MethodInfo*
   method); */

void _GameCore_Scripts_Controllers_LegoController_ShrinkingHolder__StartShine_297b438
               (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,long param_4)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam000000000646dc42 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646dc42 = 1;
  }
  uStack_38 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uVar3 = *(undefined8 *)(param_4 + 0x220);
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar2 = UnityEngine_Object__op_Equality_58695f4(uVar3,0,0);
  if (((uVar2 & 1) == 0) && (*(char *)(param_4 + 0x23c) == '\0')) {
    _GameCore_Scripts_Controllers_LegoController_OpenTunnel__GetFrameFootprint_29786d8
              (param_4,&uStack_50,(long)&uStack_38 + 4,&uStack_38);
    lVar4 = *(long *)(param_4 + 0x220);
    uVar5 = _GameCore_Scripts_Controllers_LegoController_OpenTunnel__GetFrontBonesWorldCenter_2977aa8
                      (param_4);
    uVar3 = param_2;
    uVar7 = param_3;
    uVar6 = _GameCore_Scripts_Controllers_LegoController_OpenTunnel__GetBackBonesWorldCenter_2977b14
                      (param_4);
    if (lVar4 != 0) {
      _GameCore_Scripts_Controllers_LegoController_MeshShineEffect__Fit_29752d0
                (uVar5,param_2,param_3,uVar6,uVar3,uVar7,uStack_38._4_4_,lVar4);
      if (*(long *)(param_4 + 0x220) != 0) {
        _GameCore_Scripts_Controllers_LegoController_MeshShineEffect__Play_2974f74();
        return;
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  return;
}

