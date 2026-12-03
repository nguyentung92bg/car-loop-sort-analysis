/* IL2CPP: _Project.Scripts.Gameplay.States.ColorLockedHolder.ColorLockedHolderStateObject$$Initialize
void _Project_Scripts_Gameplay_States_ColorLockedHolder_ColorLockedHolderStateObject__Initialize (_Project_Scripts_Gameplay_States_ColorLockedHolder_ColorLockedHolderStateObject_o* __this, _Project_Scripts_Gameplay_Items_States_HolderState_o* state, _Project_Scripts_Gameplay_Items_Interfaces_IStateHolder_HolderState__o* stateHolder, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.ColorLockedHolder.ColorLockedHolderStateObject$$Initialize
   void _Project_Scripts_Gameplay_States_ColorLockedHolder_ColorLockedHolderStateObject__Initialize
   (_Project_Scripts_Gameplay_States_ColorLockedHolder_ColorLockedHolderStateObject_o* __this,
   _Project_Scripts_Gameplay_Items_States_HolderState_o* state,
   _Project_Scripts_Gameplay_Items_Interfaces_IStateHolder_HolderState__o* stateHolder, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_States_ColorLockedHolder_ColorLockedHolderStateObject__Initialize_28ee64c
               (long param_1,long *param_2,undefined8 param_3)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined4 *puVar7;
  long *plVar8;
  
                    /* try { // try from 029ee65c to 02aee693 has its CatchHandler @ 029ee70c */
  if ((bRam000000000646d731 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06072130);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646d731 = 1;
  }
                    /* try { // try from 029ee694 to 02aee75b has its CatchHandler @ 029ee5fc */
  _Project_Scripts_Gameplay_States_HolderStateObject__Initialize_28cb0ec(param_1,param_2,param_3,0);
  if (param_2 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06072130 + 0x130);
    if ((*(byte *)(*param_2 + 0x130) < bVar1) ||
       (*(long *)(*(long *)(*param_2 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_06072130))
    {
                    /* WARNING: Subroutine does not return */
      FUN_028c2bcc(param_2);
    }
    plVar8 = (long *)(param_1 + 0x38);
    *plVar8 = param_2[6];
    thunk_FUN_028d9024(plVar8);
    lVar4 = UnityEngine_Component__get_transform_58657bc(param_1,0);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029ee65c with catch @ 029ee70c
                        */
    if ((*plVar8 != 0) &&
       (uVar5 = UnityEngine_Component__get_transform_58657bc(*plVar8,0), lVar4 != 0)) {
      UnityEngine_Transform__SetParent_58745ac(lVar4,uVar5,0);
      lVar4 = UnityEngine_Component__get_transform_58657bc(param_1,0);
      if (cRam000000000646d326 == '\0') {
        FUN_028c25b8(PTR_DAT_0606f198);
        cRam000000000646d326 = '\x01';
      }
      puVar2 = PTR_DAT_0606f198;
      if (lVar4 != 0) {
                    /* try { // try from 029ee75c to 02aee75f has its CatchHandler @ 029ee760 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029ee75c with catch @ 029ee760
                        */
                    /* try { // try from 029ee764 to 02aee767 has its CatchHandler @ 029ee770 */
                    /* try { // try from 029ee768 to 02aee773 has its CatchHandler @ 029ee5fc */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029ee764 with catch @ 029ee770
                        */
        puVar7 = *(undefined4 **)(*(long *)PTR_DAT_0606f198 + 0xb8);
                    /* try { // try from 029ee77c to 02aee7db has its CatchHandler @ 029ee77c
                       catch(type#1 @ 00000000) { ... } // from try @ 029ee77c with catch @ 029ee77c
                       catch(type#1 @ 00000000) { ... } // from try @ 029ee814 with catch @ 029ee77c
                       catch(type#1 @ 00000000) { ... } // from try @ 029ee8e8 with catch @ 029ee77c
                        */
        UnityEngine_Transform__set_localPosition_5873194(*puVar7,puVar7[1],puVar7[2],lVar4,0);
        lVar4 = UnityEngine_Component__get_transform_58657bc(param_1,0);
        if (cRam000000000646d326 == '\0') {
          FUN_028c25b8(PTR_DAT_0606f198);
          cRam000000000646d326 = '\x01';
        }
        puVar3 = PTR_DAT_06070f10;
        if (lVar4 != 0) {
          puVar7 = *(undefined4 **)(*(long *)puVar2 + 0xb8);
          UnityEngine_Transform__set_localEulerAngles_5873f5c(*puVar7,puVar7[1],puVar7[2],lVar4,0);
          _Project_Scripts_Gameplay_States_ColorLockedHolder_ColorLockedHolderStateObject__SetupIdleVisualAsync_28ee848
                    (param_1);
                    /* try { // try from 029ee7dc to 02aee813 has its CatchHandler @ 029ee88c */
          if (**(long **)(*(long *)puVar3 + 0xb8) != 0) {
            uVar6 = _GameCore_Scripts_GameManager__get_IsLevelEditorScene_2cfef60
                              (**(long **)(*(long *)puVar3 + 0xb8),0);
            if ((uVar6 & 1) != 0) {
              return;
            }
                    /* try { // try from 029ee814 to 02aee8db has its CatchHandler @ 029ee77c */
            if (((*plVar8 != 0) && (lVar4 = *(long *)(*plVar8 + 0x28), lVar4 != 0)) &&
               (lVar4 = UnityEngine_Component__get_gameObject_58657f8(lVar4,0), lVar4 != 0)) {
              if (pcRam00000000064806b0 == (code *)0x0) {
                pcRam00000000064806b0 = (code *)FUN_028c257c(&UNK_012ab443);
              }
                    /* WARNING: Could not recover jumptable at 0x05968bb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*pcRam00000000064806b0)(lVar4,0);
              return;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

