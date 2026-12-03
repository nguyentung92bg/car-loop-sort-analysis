/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.MeshShineEffect$$Play
void _GameCore_Scripts_Controllers_LegoController_MeshShineEffect__Play (_GameCore_Scripts_Controllers_LegoController_MeshShineEffect_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Scripts.Controllers.LegoController.MeshShineEffect$$Play
   void _GameCore_Scripts_Controllers_LegoController_MeshShineEffect__Play
   (_GameCore_Scripts_Controllers_LegoController_MeshShineEffect_o* __this, const MethodInfo*
   method); */

void _GameCore_Scripts_Controllers_LegoController_MeshShineEffect__Play_2974f74(long param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 *puVar14;
  float fVar15;
  undefined4 uVar16;
  
  puVar4 = PTR_DAT_0606ff70;
  if ((bRam000000000646dc0d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606ff70);
    FUN_028c25b8(PTR_DAT_06075fb0);
    FUN_028c25b8(PTR_DAT_06075fb8);
    FUN_028c25b8(PTR_DAT_06071a48);
    FUN_028c25b8(PTR_DAT_06070080);
    FUN_028c25b8(PTR_DAT_060700a0);
    FUN_028c25b8(PTR_DAT_06071a20);
    FUN_028c25b8(PTR_DAT_06075fc0);
    bRam000000000646dc0d = 1;
  }
  puVar11 = PTR_DAT_06075fc0;
  puVar10 = PTR_DAT_06075fb8;
  puVar9 = PTR_DAT_06075fb0;
  puVar8 = PTR_DAT_06071a48;
  puVar7 = PTR_DAT_06071a20;
  puVar6 = PTR_DAT_060700a0;
  puVar5 = PTR_DAT_06070080;
  _GameCore_Scripts_Controllers_LegoController_MeshShineEffect__Stop_2975164(param_1);
  fVar15 = (float)_GameCore_Scripts_Controllers_LegoController_MeshShineEffect__GetBandHalfWidth_29751b0
                            (param_1);
  if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar12 = DG_Tweening_DOTween__Sequence_2d4bd18(0);
  uVar16 = *(undefined4 *)(param_1 + 0x2c);
  uVar13 = thunk_FUN_0287a350(*(undefined8 *)puVar8);
  DG_Tweening_TweenCallback_float____ctor_3b39a64(uVar13,param_1,*(undefined8 *)puVar9,0);
  uVar13 = DG_Tweening_DOVirtual__Float_2d4d750(-fVar15,fVar15 + 1.0,uVar16,uVar13,0);
  uVar13 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                     (uVar13,*(undefined4 *)(param_1 + 0x34),*(undefined8 *)puVar6);
  uVar12 = DG_Tweening_TweenSettingsExtensions__Append_2d5a598(uVar12,uVar13,0);
  uVar13 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
  DG_Tweening_TweenCallback___ctor_2d48a44(uVar13,param_1,*(undefined8 *)puVar10,0);
  uVar12 = DG_Tweening_TweenSettingsExtensions__AppendCallback_2d5f944(uVar12,uVar13,0);
  uVar12 = DG_Tweening_TweenSettingsExtensions__AppendInterval_2d4e7f0
                     (*(undefined4 *)(param_1 + 0x30),uVar12,0);
  uVar12 = DG_Tweening_TweenSettingsExtensions__SetLoops_object__324f30c
                     (uVar12,0xffffffff,*(undefined8 *)puVar11);
  uVar13 = UnityEngine_Component__get_gameObject_58657f8(param_1,0);
  uVar12 = DG_Tweening_TweenSettingsExtensions__SetLink_object__324f138
                     (uVar12,uVar13,*(undefined8 *)puVar7);
  puVar14 = (undefined8 *)(param_1 + 0x48);
  *puVar14 = uVar12;
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)(((ulong)puVar14 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << ((ulong)puVar14 >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

