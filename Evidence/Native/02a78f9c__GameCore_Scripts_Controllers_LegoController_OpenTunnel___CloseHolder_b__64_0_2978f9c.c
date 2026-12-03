/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.OpenTunnel$$<CloseHolder>b__64_0
void _GameCore_Scripts_Controllers_LegoController_OpenTunnel___CloseHolder_b__64_0 (_GameCore_Scripts_Controllers_LegoController_OpenTunnel_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.OpenTunnel$$<CloseHolder>b__64_0
   void _GameCore_Scripts_Controllers_LegoController_OpenTunnel___CloseHolder_b__64_0
   (_GameCore_Scripts_Controllers_LegoController_OpenTunnel_o* __this, const MethodInfo* method); */

long _GameCore_Scripts_Controllers_LegoController_OpenTunnel___CloseHolder_b__64_0_2978f9c
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined4 *puVar8;
  
  if ((bRam000000000646dc32 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060760b8);
    FUN_028c25b8(PTR_DAT_06070080);
    FUN_028c25b8(PTR_DAT_06076078);
    FUN_028c25b8(PTR_DAT_06071670);
    bRam000000000646dc32 = 1;
  }
  puVar4 = PTR_DAT_060760b8;
  puVar3 = PTR_DAT_06076078;
  puVar2 = PTR_DAT_06071670;
  puVar1 = PTR_DAT_06070080;
  uVar5 = UnityEngine_Component__get_transform_58657bc(param_1,0);
  if (cRam000000000646d326 == '\0') {
    FUN_028c25b8(PTR_DAT_0606f198);
    cRam000000000646d326 = '\x01';
  }
  puVar8 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
  uVar5 = DG_Tweening_ShortcutExtensions__DOScale_2d57fa8
                    (*puVar8,puVar8[1],puVar8[2],_UNK_012b5aa8,uVar5,0);
  lVar6 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                    (uVar5,5,*(undefined8 *)puVar2);
  uVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  DG_Tweening_TweenCallback___ctor_2d48a44(uVar5,param_1,*(undefined8 *)puVar4,0);
  uVar7 = *(undefined8 *)puVar3;
  if ((lVar6 != 0) && (*(char *)(lVar6 + 0xe8) != '\0')) {
    *(undefined8 *)(lVar6 + 0x80) = uVar5;
    thunk_FUN_028d9024((undefined8 *)(lVar6 + 0x80),uVar5,uVar7);
  }
  return lVar6;
}

