/* IL2CPP: _Project.Scripts.Gameplay.States.ColoredStone.ColoredStoneStateInitializer$$SetStateObject
void _Project_Scripts_Gameplay_States_ColoredStone_ColoredStoneStateInitializer__SetStateObject (_Project_Scripts_Gameplay_States_ColoredStone_ColoredStoneStateInitializer_o* __this, _Project_Scripts_Gameplay_Items_GameUnit_o* gameUnit, _Project_Scripts_Gameplay_States_ColoredStone_ColoredStone_o* state, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.ColoredStone.ColoredStoneStateInitializer$$SetStateObject
   void _Project_Scripts_Gameplay_States_ColoredStone_ColoredStoneStateInitializer__SetStateObject
   (_Project_Scripts_Gameplay_States_ColoredStone_ColoredStoneStateInitializer_o* __this,
   _Project_Scripts_Gameplay_Items_GameUnit_o* gameUnit,
   _Project_Scripts_Gameplay_States_ColoredStone_ColoredStone_o* state, const MethodInfo* method);
    */

void _Project_Scripts_Gameplay_States_ColoredStone_ColoredStoneStateInitializer__SetStateObject_28f1410
               (undefined8 param_1,long param_2,long *param_3)

{
  undefined *puVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  
  if ((bRam000000000646d74a & 1) == 0) {
                    /* try { // try from 029f1430 to 02af1443 has its CatchHandler @ 029f14c8 */
    FUN_028c25b8(PTR_DAT_060711c8);
    bRam000000000646d74a = 1;
  }
  if (param_3 != (long *)0x0) {
    auVar5 = (**(code **)(*param_3 + 0x218))(param_3,*(undefined8 *)(*param_3 + 0x220));
    plVar2 = (long *)_Project_Scripts_Gameplay_States_ColoredStone_ColoredStoneStateInitializer__GetGameUnitStateObject_28f14fc
                               (auVar5._0_8_,auVar5._8_8_,auVar5._0_8_);
    if (((plVar2 != (long *)0x0) &&
        (lVar3 = UnityEngine_Component__get_transform_58657bc(plVar2,0), puVar1 = PTR_DAT_060711c8,
        param_2 != 0)) && (lVar3 != 0)) {
      UnityEngine_Transform__SetParent_58745ac(lVar3,*(undefined8 *)(param_2 + 0x38),0);
      uVar4 = UnityEngine_Component__get_transform_58657bc(plVar2,0);
                    /* try { // try from 029f14a8 to 02af14b3 has its CatchHandler @ 029f14b8 */
      if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
        FUN_028c272c(*(long *)puVar1);
      }
                    /* try { // try from 029f14b4 to 02af1513 has its CatchHandler @ 029f1334 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f14a8 with catch @ 029f14b8
                        */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f138c with catch @ 029f14bc
                        */
      _GameCore_Scripts_Utilities_Extensions_Extensions__ResetLocal_2d11ac4(uVar4,0);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f13f4 with catch @ 029f14c4
                        */
      param_3[4] = (long)plVar2;
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f1430 with catch @ 029f14c8
                        */
      thunk_FUN_028d9024(param_3 + 4,plVar2);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f13b0 with catch @ 029f14d0
                        */
                    /* WARNING: Could not recover jumptable at 0x029f14f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar2 + 0x218))(plVar2,param_3,param_2,*(undefined8 *)(*plVar2 + 0x220));
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

