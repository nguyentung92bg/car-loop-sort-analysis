/* IL2CPP: _Project.Scripts.Gameplay.Items.CustomSplineFollower$$.ctor
void _Project_Scripts_Gameplay_Items_CustomSplineFollower___ctor (_Project_Scripts_Gameplay_Items_CustomSplineFollower_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.CustomSplineFollower$$.ctor
   void _Project_Scripts_Gameplay_Items_CustomSplineFollower___ctor
   (_Project_Scripts_Gameplay_Items_CustomSplineFollower_o* __this, const MethodInfo* method); */

undefined1  [16] _Project_Scripts_Gameplay_Items_CustomSplineFollower___ctor_2b66898(ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  
  puVar1 = PTR_DAT_0608c5e0;
  if ((bRam000000000646ffec & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0608c5e0,0);
    bRam000000000646ffec = 1;
  }
  uVar6 = NEON_fmov(0x3f800000,4);
  *(undefined1 *)(param_1 + 0x255) = 1;
  *(undefined8 *)(param_1 + 0x278) = uVar6;
  uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  Dreamteck_Splines_FollowerSpeedModifier___ctor_2d8e42c();
  *(undefined8 *)(param_1 + 0x280) = uVar6;
  thunk_FUN_028d9024(param_1 + 0x280,uVar6);
  *(undefined8 *)(param_1 + 0x298) = 0xbff0000000000000;
  puVar3 = PTR_DAT_0608c828;
  puVar2 = PTR_DAT_0608c820;
  puVar1 = PTR_DAT_0608c818;
  if ((bRam0000000006470052 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0608c828,0);
    FUN_028c25b8(PTR_DAT_0608c820);
    FUN_028c25b8(PTR_DAT_0608c818);
    bRam0000000006470052 = 1;
  }
  *(undefined1 *)(param_1 + 0x1b0) = 1;
  *(undefined4 *)(param_1 + 0x1b8) = 1;
  uVar6 = FUN_028c269c(*(undefined8 *)puVar1,0);
  *(undefined8 *)(param_1 + 0x238) = uVar6;
  thunk_FUN_028d9024(param_1 + 0x238);
  uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  System_Collections_Generic_List_object____ctor_35b2fbc(uVar6,*(undefined8 *)puVar3);
  *(undefined8 *)(param_1 + 0x240) = uVar6;
  thunk_FUN_028d9024(param_1 + 0x240,uVar6);
  puVar5 = PTR_DAT_0608c860;
  puVar4 = PTR_DAT_0608c858;
  puVar3 = PTR_DAT_0608c850;
  puVar2 = PTR_DAT_0608c848;
  puVar1 = PTR_DAT_0608c5d8;
  if ((bRam000000000647005a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0608c858);
    FUN_028c25b8(PTR_DAT_0608c850);
    FUN_028c25b8(PTR_DAT_0608c848);
    FUN_028c25b8(PTR_DAT_0608c5d8);
    FUN_028c25b8(PTR_DAT_0608c860);
    bRam000000000647005a = 1;
  }
  *(undefined1 *)(param_1 + 0x30) = 1;
  uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar2);
  Dreamteck_Splines_RotationModifier___ctor_2d8f7ec(uVar6,0);
  *(undefined8 *)(param_1 + 0x38) = uVar6;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x38),uVar6);
  uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  Dreamteck_Splines_OffsetModifier___ctor_2d8f288(uVar6,0);
  *(undefined8 *)(param_1 + 0x40) = uVar6;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x40),uVar6);
  uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
  Dreamteck_Splines_ColorModifier___ctor_2d8ddc4(uVar6,0);
  *(undefined8 *)(param_1 + 0x48) = uVar6;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x48),uVar6);
  uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
  Dreamteck_Splines_SizeModifier___ctor_2d90074(uVar6,0);
  *(undefined8 *)(param_1 + 0x50) = uVar6;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0x50),uVar6);
  *(undefined8 *)(param_1 + 0xe8) = 0x3ff0000000000000;
  *(undefined4 *)(param_1 + 0xf4) = 0x3f800000;
  uVar6 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  Dreamteck_Splines_SampleCollection___ctor_2da96f4();
  *(undefined8 *)(param_1 + 0xf8) = uVar6;
  thunk_FUN_028d9024((undefined8 *)(param_1 + 0xf8),uVar6);
  *(undefined1 *)(param_1 + 0x1a1) = 1;
  puVar1 = PTR_DAT_0606d8f8;
  if ((bRam0000000006480630 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8,0);
    bRam0000000006480630 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
    FUN_028c272c();
  }
  auVar7._8_8_ = 0;
  auVar7._0_8_ = param_1;
  return auVar7;
}

