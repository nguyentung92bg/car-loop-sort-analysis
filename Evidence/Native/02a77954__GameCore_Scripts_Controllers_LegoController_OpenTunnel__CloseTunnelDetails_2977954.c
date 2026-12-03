/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.OpenTunnel$$CloseTunnelDetails
void _GameCore_Scripts_Controllers_LegoController_OpenTunnel__CloseTunnelDetails (_GameCore_Scripts_Controllers_LegoController_OpenTunnel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.OpenTunnel$$CloseTunnelDetails
   void _GameCore_Scripts_Controllers_LegoController_OpenTunnel__CloseTunnelDetails
   (_GameCore_Scripts_Controllers_LegoController_OpenTunnel_o* __this, const MethodInfo* method); */

long _GameCore_Scripts_Controllers_LegoController_OpenTunnel__CloseTunnelDetails_2977954
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  
  if ((bRam000000000646dc22 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06076070);
    FUN_028c25b8(PTR_DAT_06070080);
    FUN_028c25b8(PTR_DAT_06076078);
    FUN_028c25b8(PTR_DAT_06071670);
    bRam000000000646dc22 = 1;
  }
  puVar4 = PTR_DAT_06076078;
  puVar3 = PTR_DAT_06076070;
  puVar2 = PTR_DAT_06071670;
  puVar1 = PTR_DAT_06070080;
  uVar5 = UnityEngine_Component__get_transform_58657bc(param_1,0);
  DG_Tweening_ShortcutExtensions__DOKill_2d5caa8(uVar5,0,0);
  uVar5 = UnityEngine_Component__get_transform_58657bc(param_1,0);
  if (cRam000000000646d551 == '\0') {
    FUN_028c25b8(PTR_DAT_0606f198);
    cRam000000000646d551 = '\x01';
  }
  lVar7 = *(long *)(*(long *)PTR_DAT_0606f198 + 0xb8);
  uVar5 = DG_Tweening_ShortcutExtensions__DOScale_2d57fa8
                    (*(float *)(lVar7 + 0xc) * _UNK_012b5aac,
                     *(float *)(lVar7 + 0x10) * _UNK_012b5aac,
                     *(float *)(lVar7 + 0x14) * _UNK_012b5aac,_UNK_012b5aa8,uVar5,0);
  lVar7 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                    (uVar5,6,*(undefined8 *)puVar2);
  uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  DG_Tweening_TweenCallback___ctor_2d48a44(uVar5,param_1,*(undefined8 *)puVar3,0);
  uVar6 = *(undefined8 *)puVar4;
  if ((lVar7 != 0) && (*(char *)(lVar7 + 0xe8) != '\0')) {
    *(undefined8 *)(lVar7 + 0x80) = uVar5;
    thunk_FUN_028d9024((undefined8 *)(lVar7 + 0x80),uVar5,uVar6);
  }
  return lVar7;
}

