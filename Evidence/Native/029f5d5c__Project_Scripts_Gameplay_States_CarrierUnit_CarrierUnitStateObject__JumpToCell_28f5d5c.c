/* IL2CPP: _Project.Scripts.Gameplay.States.CarrierUnit.CarrierUnitStateObject$$JumpToCell
void _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitStateObject__JumpToCell (_Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitStateObject_o* __this, _Project_Scripts_Gameplay_Items_Vehicle_o* vehicle, UnityEngine_Vector3_o jumpOrigin, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.CarrierUnit.CarrierUnitStateObject$$JumpToCell
   void _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitStateObject__JumpToCell
   (_Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitStateObject_o* __this,
   _Project_Scripts_Gameplay_Items_Vehicle_o* vehicle, UnityEngine_Vector3_o jumpOrigin, const
   MethodInfo* method); */

long _Project_Scripts_Gameplay_States_CarrierUnit_CarrierUnitStateObject__JumpToCell_28f5d5c
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4,long param_5)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined4 *puVar11;
  long lVar12;
  undefined8 uVar13;
  float fVar14;
  
  uVar9 = param_2;
  uVar10 = param_3;
  if ((bRam000000000646d77f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606ff70);
    FUN_028c25b8(PTR_DAT_06070080);
    FUN_028c25b8(PTR_DAT_06071ac8);
    FUN_028c25b8(PTR_DAT_06070098);
    FUN_028c25b8(PTR_DAT_06071670);
    FUN_028c25b8(PTR_DAT_06072330);
    FUN_028c25b8(PTR_DAT_06072338);
    bRam000000000646d77f = 1;
  }
  puVar1 = PTR_DAT_0606ff70;
  if ((param_5 != 0) && (lVar12 = *(long *)(param_5 + 0x38), lVar12 != 0)) {
    uVar13 = UnityEngine_Transform__get_localScale_58742e8(lVar12,0);
    UnityEngine_Transform__set_position_5873ca8(param_1,param_2,param_3,lVar12,0);
    fVar14 = *(float *)(param_4 + 0xa8);
    UnityEngine_Transform__set_localScale_5874388
              ((float)uVar13 * fVar14,(float)uVar9 * fVar14,(float)uVar10 * fVar14,lVar12,0);
    if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
      FUN_028c272c();
    }
    puVar6 = PTR_DAT_06072338;
    puVar5 = PTR_DAT_06072330;
    puVar4 = PTR_DAT_06071ac8;
    puVar3 = PTR_DAT_06071670;
    puVar2 = PTR_DAT_06070098;
    puVar1 = PTR_DAT_06070080;
    uVar7 = DG_Tweening_DOTween__Sequence_2d4bd18(0);
    if (cRam000000000646d326 == '\0') {
      FUN_028c25b8(PTR_DAT_0606f198);
      cRam000000000646d326 = '\x01';
    }
    puVar11 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
    uVar8 = DG_Tweening_ShortcutExtensions__DOLocalJump_2d5a620
                      (*puVar11,puVar11[1],puVar11[2],*(undefined4 *)(param_4 + 0xa0),
                       *(undefined4 *)(param_4 + 0xa4),lVar12,1,0,0);
    uVar8 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                      (uVar8,1,*(undefined8 *)puVar2);
    uVar7 = DG_Tweening_TweenSettingsExtensions__Append_2d5a598(uVar7,uVar8,0);
    uVar9 = DG_Tweening_ShortcutExtensions__DOScale_2d57fa8
                      (uVar13,uVar9,uVar10,*(undefined4 *)(param_4 + 0xa4),lVar12,0);
    uVar9 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                      (uVar9,6,*(undefined8 *)puVar3);
    uVar9 = DG_Tweening_TweenSettingsExtensions__Join_2d5a5dc(uVar7,uVar9,0);
    uVar9 = DG_Tweening_TweenSettingsExtensions__SetEase_object__324eee8
                      (uVar9,1,*(undefined8 *)puVar2);
    uVar10 = UnityEngine_Component__get_gameObject_58657f8(lVar12,0);
    lVar12 = DG_Tweening_TweenSettingsExtensions__SetLink_object__324f21c
                       (uVar9,uVar10,5,*(undefined8 *)puVar5);
                    /* try { // try from 029f5f88 to 02af6053 has its CatchHandler @ 029f5f88
                       catch() { ... } // from try @ 029f5f88 with catch @ 029f5f88
                       catch() { ... } // from try @ 029f606c with catch @ 029f5f88
                       catch() { ... } // from try @ 029f61e4 with catch @ 029f5f88 */
    uVar9 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
    DG_Tweening_TweenCallback___ctor_2d48a44(uVar9,param_5,*(undefined8 *)puVar6,0);
    uVar10 = *(undefined8 *)puVar4;
    if ((lVar12 != 0) && (*(char *)(lVar12 + 0xe8) != '\0')) {
      *(undefined8 *)(lVar12 + 0x80) = uVar9;
      thunk_FUN_028d9024((undefined8 *)(lVar12 + 0x80),uVar9,uVar10);
    }
    return lVar12;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

