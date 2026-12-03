/* IL2CPP: _Project.Scripts.Gameplay.States.ConveyorBlockedHolder.ConveyorBlockedHolderStateObject$$OnReset
void _Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolderStateObject__OnReset (_Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolderStateObject_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.ConveyorBlockedHolder.ConveyorBlockedHolderStateObject$$OnReset
   void 
   _Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolderStateObject__OnReset
   (_Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolderStateObject_o*
   __this, const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolderStateObject__OnReset_28ead74
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uStack_28;
  
  if ((bRam000000000646d70a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646d70a = 1;
  }
  _Project_Scripts_Gameplay_States_BaseStateObject__OnReset_28caff8(param_1,0);
  lVar4 = _Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolderStateObject__get_DurabilityTextParent_28ea948
                    (param_1);
                    /* try { // try from 029eadc4 to 02aeadfb has its CatchHandler @ 029eae74 */
  if (lVar4 != 0) {
    lVar4 = UnityEngine_Transform__get_parent_5873b00(lVar4,0);
    if (cRam000000000646d551 == '\0') {
      FUN_028c25b8(PTR_DAT_0606f198);
      cRam000000000646d551 = '\x01';
    }
    puVar2 = PTR_DAT_060711c8;
    puVar1 = PTR_DAT_06070f10;
    if (lVar4 != 0) {
                    /* try { // try from 029eadfc to 02aeaec3 has its CatchHandler @ 029ead64 */
      lVar6 = *(long *)(*(long *)PTR_DAT_0606f198 + 0xb8);
      UnityEngine_Transform__set_localScale_5874388
                (*(undefined4 *)(lVar6 + 0xc),*(undefined4 *)(lVar6 + 0x10),
                 *(undefined4 *)(lVar6 + 0x14),lVar4,0);
      uVar7 = *(undefined8 *)(param_1 + 0x38);
      if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
        FUN_028c272c();
      }
      _GameCore_Scripts_Utilities_Extensions_Extensions__SetAlpha_2d0850c(0x3f800000,uVar7,0);
      _Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolderStateObject__StopWarningAnimation_28eaeb0
                (param_1);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029eadc4 with catch @ 029eae74
                        */
      if (((**(long **)(*(long *)puVar1 + 0xb8) != 0) &&
          (lVar4 = *(long *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x40), lVar4 != 0)) &&
         (lVar4 = *(long *)(lVar4 + 0x40), lVar4 != 0)) {
        lVar6 = *(long *)(lVar4 + 0x28);
        lVar4 = _Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolderStateObject__get_ConveyorBlockedHolder_28ea970
                          (param_1);
        if ((lVar4 != 0) &&
           (uVar7 = _Project_Scripts_Gameplay_States_ConveyorBlockedHolder_ConveyorBlockedHolder__get_GroupName_28e89b0
                              (), lVar6 != 0)) {
          if ((bRam000000000646dba1 & 1) == 0) {
            FUN_028c25b8(PTR_DAT_06075ca0,uVar7,0);
            FUN_028c25b8(PTR_DAT_06075be0);
            bRam000000000646dba1 = 1;
          }
          uStack_28 = 0;
          if ((*(long *)(lVar6 + 0x60) != 0) &&
             (iVar3 = System_Collections_Generic_Dictionary_object__object___get_Count_474dc4c
                                (*(long *)(lVar6 + 0x60),*(undefined8 *)PTR_DAT_06075be0), 0 < iVar3
             )) {
            if (*(long *)(lVar6 + 0x60) == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            uVar5 = System_Collections_Generic_Dictionary_object__object___Remove_474f788
                              (*(long *)(lVar6 + 0x60),uVar7,&uStack_28,
                               *(undefined8 *)PTR_DAT_06075ca0);
            if ((uVar5 & 1) != 0) {
              _GameCore_Scripts_Pooling_Interfaces_IPoolableExtensions__ResetObject_28f8c9c
                        (uStack_28,1,0);
            }
          }
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

