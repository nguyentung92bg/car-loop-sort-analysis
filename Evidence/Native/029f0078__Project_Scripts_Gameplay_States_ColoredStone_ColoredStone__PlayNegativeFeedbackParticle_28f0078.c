/* IL2CPP: _Project.Scripts.Gameplay.States.ColoredStone.ColoredStone$$PlayNegativeFeedbackParticle
void _Project_Scripts_Gameplay_States_ColoredStone_ColoredStone__PlayNegativeFeedbackParticle (_Project_Scripts_Gameplay_States_ColoredStone_ColoredStone_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* IL2CPP: _Project.Scripts.Gameplay.States.ColoredStone.ColoredStone$$PlayNegativeFeedbackParticle
   void _Project_Scripts_Gameplay_States_ColoredStone_ColoredStone__PlayNegativeFeedbackParticle
   (_Project_Scripts_Gameplay_States_ColoredStone_ColoredStone_o* __this, const MethodInfo* method);
    */

void _Project_Scripts_Gameplay_States_ColoredStone_ColoredStone__PlayNegativeFeedbackParticle_28f0078
               (undefined1 param_1 [16],float param_2,undefined1 param_3 [16],undefined4 param_4,
               long param_5)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined4 uVar5;
  undefined4 uStack_30;
  float fStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  puVar1 = PTR_DAT_06071438;
                    /* try { // try from 029f007c to 02af007f has its CatchHandler @ 029f00d0 */
                    /* try { // try from 029f0080 to 02af0107 has its CatchHandler @ 029effe4 */
  if ((bRam000000000646d740 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071828);
    FUN_028c25b8(PTR_DAT_06071438);
    bRam000000000646d740 = 1;
  }
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f007c with catch @ 029f00d0
                        */
  if ((**(long **)(*(long *)puVar1 + 0xb8) != 0) &&
     (lVar2 = _GameCore_Scripts_Pooling_PoolFactory__GetObject_object__31df7b8
                        (**(long **)(*(long *)puVar1 + 0xb8),0xdaf,0,0,0,0,0,
                         *(undefined8 *)PTR_DAT_06071828), lVar2 != 0)) {
    lVar3 = UnityEngine_Component__get_transform_58657bc(lVar2,0);
                    /* try { // try from 029f0108 to 02af010b has its CatchHandler @ 029f010c */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f0108 with catch @ 029f010c
                        */
                    /* try { // try from 029f0110 to 02af0113 has its CatchHandler @ 029f011c */
                    /* try { // try from 029f0114 to 02af011f has its CatchHandler @ 029effe4 */
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029f0110 with catch @ 029f011c
                        */
                    /* try { // try from 029f0120 to 02af01a7 has its CatchHandler @ 029f0120
                       catch(type#1 @ 00000000) { ... } // from try @ 029f0120 with catch @ 029f0120
                       catch(type#1 @ 00000000) { ... } // from try @ 029f01b8 with catch @ 029f0120
                       catch(type#1 @ 00000000) { ... } // from try @ 029f0254 with catch @ 029f0120
                        */
    if ((*(long *)(param_5 + 0x30) != 0) &&
       ((lVar4 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_5 + 0x30),0),
        lVar4 != 0 && (UnityEngine_Transform__get_position_5873c08(lVar4,0), lVar3 != 0)))) {
      UnityEngine_Transform__set_position_5873ca8(lVar3,0);
      lVar2 = UnityEngine_Component__get_transform_58657bc(lVar2,0);
      if ((*(long *)(param_5 + 0x20) != 0) &&
         (lVar3 = UnityEngine_Component__get_transform_58657bc(*(long *)(param_5 + 0x20),0),
         lVar3 != 0)) {
        UnityEngine_Transform__get_eulerAngles_5873dc8(lVar3,0);
        uVar5 = 0;
        param_2 = param_2 * _UNK_012b5bf8;
        uStack_30 = UnityEngine_Quaternion__Internal_FromEulerRad_585cb84(0,0);
        if (lVar2 != 0) {
          fStack_2c = param_2;
          uStack_28 = uVar5;
          uStack_24 = param_4;
          if (pcRam0000000006480e30 == (code *)0x0) {
            pcRam0000000006480e30 = (code *)FUN_028c257c(&UNK_0129ac7b,0);
          }
          (*pcRam0000000006480e30)(lVar2,&uStack_30);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

