/* IL2CPP: _Project.Scripts.Gameplay.States.ColorSwapUnit.ColorSwapUnitStateObject$$Initialize
void _Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnitStateObject__Initialize (_Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnitStateObject_o* __this, _Project_Scripts_Gameplay_States_GameUnitState_o* state, _Project_Scripts_Gameplay_Items_Interfaces_IStateHolder_GameUnitState__o* stateHolder, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.ColorSwapUnit.ColorSwapUnitStateObject$$Initialize
   void _Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnitStateObject__Initialize
   (_Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnitStateObject_o* __this,
   _Project_Scripts_Gameplay_States_GameUnitState_o* state,
   _Project_Scripts_Gameplay_Items_Interfaces_IStateHolder_GameUnitState__o* stateHolder, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnitStateObject__Initialize_28ed138
               (long param_1,long *param_2,long *param_3)

{
  uint uVar1;
  byte bVar2;
  undefined *puVar3;
  long lVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  ulong uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  if ((bRam000000000646d71f & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060720b8);
    FUN_028c25b8(PTR_DAT_06071718);
    bRam000000000646d71f = 1;
  }
  _Project_Scripts_Gameplay_States_GameUnitStateObject__Initialize_28cb02c
            (param_1,param_2,param_3,0);
  lVar4 = UnityEngine_Component__get_gameObject_58657f8(param_1,0);
  if (lVar4 == 0) {
LAB_029ed314:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  UnityEngine_GameObject__SetActive_5868b78(lVar4,1,0);
  if (param_3 != (long *)0x0) {
    bVar2 = *(byte *)(*(long *)PTR_DAT_06071718 + 0x130);
    if ((bVar2 <= *(byte *)(*param_3 + 0x130)) &&
       (*(long *)(*(long *)(*param_3 + 200) + (ulong)bVar2 * 8 + -8) == *(long *)PTR_DAT_06071718))
    {
      lVar4 = UnityEngine_Component__get_transform_58657bc(param_1,0);
      if ((param_3 != (long *)0x0) && (lVar4 != 0)) {
        UnityEngine_Transform__SetParent_58745ac(lVar4,param_3[7],0);
        lVar4 = UnityEngine_Component__get_transform_58657bc(param_1,0);
        if (cRam000000000646d326 == '\0') {
          FUN_028c25b8(PTR_DAT_0606f198);
          cRam000000000646d326 = '\x01';
        }
        puVar3 = PTR_DAT_0606f198;
        if (lVar4 != 0) {
          puVar5 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
          UnityEngine_Transform__set_localPosition_5873194(*puVar5,puVar5[1],puVar5[2],lVar4,0);
          lVar4 = UnityEngine_Component__get_transform_58657bc(param_1,0);
          if (cRam000000000646d326 == '\0') {
            FUN_028c25b8(PTR_DAT_0606f198);
                    /* try { // try from 029ed294 to 02aed2a3 has its CatchHandler @ 029ed410 */
            cRam000000000646d326 = '\x01';
          }
          if (lVar4 != 0) {
                    /* try { // try from 029ed2a4 to 02aed423 has its CatchHandler @ 029ed1e8 */
            puVar5 = *(undefined4 **)(*(long *)puVar3 + 0xb8);
            UnityEngine_Transform__set_localEulerAngles_5873f5c(*puVar5,puVar5[1],puVar5[2],lVar4,0)
            ;
            if (param_2 != (long *)0x0) {
              bVar2 = *(byte *)(*(long *)PTR_DAT_060720b8 + 0x130);
              if ((*(byte *)(*param_2 + 0x130) < bVar2) ||
                 (*(long *)(*(long *)(*param_2 + 200) + (ulong)bVar2 * 8 + -8) !=
                  *(long *)PTR_DAT_060720b8)) {
                    /* WARNING: Subroutine does not return */
                FUN_028c2bcc(param_2);
              }
              _Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnitStateObject__ApplyColor_28ecdd8
                        (param_1,(int)param_2[7]);
              if ((bRam000000000646d722 & 1) == 0) {
                FUN_028c25b8(PTR_DAT_060711c8);
                bRam000000000646d722 = 1;
              }
              puVar3 = PTR_DAT_060711c8;
              if (*(long *)(param_1 + 0x40) != 0) {
                UnityEngine_Behaviour__set_enabled_5864cc8(*(long *)(param_1 + 0x40),1,0);
                uVar6 = *(undefined8 *)(param_1 + 0x40);
                uVar1 = *(uint *)(param_1 + 0x48);
                if (*(int *)(*(long *)puVar3 + 0xe0) == 0) {
                  FUN_028c272c();
                }
                puVar3 = PTR_DAT_060899a0;
                if ((bRam000000000646fb09 & 1) == 0) {
                  FUN_028c25b8(PTR_DAT_060899a0,uVar1,0,0);
                  bRam000000000646fb09 = 1;
                }
                uStack_58 = 0;
                uStack_60 = 0;
                uStack_48 = 0;
                uStack_50 = 0;
                uStack_78 = 0;
                uStack_80 = 0;
                uStack_68 = 0;
                uStack_70 = 0;
                thunk_FUN_028d9024((ulong)&uStack_80 | 8,0);
                uStack_68 = uVar6;
                thunk_FUN_028d9024(&uStack_68,uVar6);
                uStack_60 = (ulong)uVar1;
                lVar7 = *(long *)puVar3;
                uStack_80 = CONCAT44(uStack_80._4_4_,0xffffffff);
                lVar4 = *(long *)(lVar7 + 0x38);
                if (lVar4 == 0) {
                  FUN_028afdac(lVar7);
                  lVar4 = *(long *)(lVar7 + 0x38);
                }
                _GameCore_Scripts_Utilities_Extensions_Extensions__PlayAnimationAsync_d__0__MoveNext_2d16758
                          (&uStack_80,*(undefined8 *)(lVar4 + 0x10));
                FUN_029d9c44((ulong)&uStack_80 | 8,0);
                return;
              }
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
          }
        }
      }
      goto LAB_029ed314;
    }
  }
                    /* try { // try from 029ed1e8 to 02aed293 has its CatchHandler @ 029ed1e8
                       catch() { ... } // from try @ 029ed1e8 with catch @ 029ed1e8
                       catch() { ... } // from try @ 029ed2a4 with catch @ 029ed1e8 */
  return;
}

