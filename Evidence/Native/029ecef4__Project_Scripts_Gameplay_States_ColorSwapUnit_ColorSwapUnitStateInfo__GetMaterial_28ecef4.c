/* IL2CPP: _Project.Scripts.Gameplay.States.ColorSwapUnit.ColorSwapUnitStateInfo$$GetMaterial
UnityEngine_Material_o* _Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnitStateInfo__GetMaterial (_Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnitStateInfo_o* __this, int32_t colorType, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.States.ColorSwapUnit.ColorSwapUnitStateInfo$$GetMaterial
   UnityEngine_Material_o*
   _Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnitStateInfo__GetMaterial
   (_Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnitStateInfo_o* __this, int32_t
   colorType, const MethodInfo* method); */

undefined8
_Project_Scripts_Gameplay_States_ColorSwapUnit_ColorSwapUnitStateInfo__GetMaterial_28ecef4
          (long param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  long lVar3;
  undefined8 uVar4;
  long lVar5;
  
  puVar1 = PTR_DAT_060720c0;
                    /* try { // try from 029ecf00 to 02aecf0f has its CatchHandler @ 029ecf70 */
                    /* try { // try from 029ecf10 to 02aecfa7 has its CatchHandler @ 029ece44 */
  if ((bRam000000000646d71c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060720c8);
    FUN_028c25b8(PTR_DAT_060720d0);
    FUN_028c25b8(PTR_DAT_060720d8);
    FUN_028c25b8(PTR_DAT_060720c0);
    bRam000000000646d71c = 1;
  }
  lVar3 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
  System_Object___ctor_4ef61b4(lVar3,0);
  puVar1 = PTR_DAT_060720d0;
  if (lVar3 != 0) {
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029ecf00 with catch @ 029ecf70
                        */
    *(undefined4 *)(lVar3 + 0x10) = param_2;
    puVar2 = PTR_DAT_060720d8;
    lVar5 = *(long *)(param_1 + 0x30);
    uVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar1);
    System_Predicate_object____ctor_3873ed0(uVar4,lVar3,*(undefined8 *)puVar2,0);
    if (lVar5 != 0) {
                    /* try { // try from 029ecfa8 to 02aecfab has its CatchHandler @ 029ecfac */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029ecfa8 with catch @ 029ecfac
                        */
                    /* try { // try from 029ecfb0 to 02aecfb3 has its CatchHandler @ 029ecfbc */
                    /* try { // try from 029ecfb4 to 02aecfbf has its CatchHandler @ 029ece44 */
      lVar3 = System_Collections_Generic_List_object___Find_35b3e58
                        (lVar5,uVar4,*(undefined8 *)PTR_DAT_060720c8);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029ecfb0 with catch @ 029ecfbc
                        */
      uVar4 = 0;
      if (lVar3 != 0) {
        uVar4 = *(undefined8 *)(lVar3 + 0x18);
      }
      return uVar4;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

