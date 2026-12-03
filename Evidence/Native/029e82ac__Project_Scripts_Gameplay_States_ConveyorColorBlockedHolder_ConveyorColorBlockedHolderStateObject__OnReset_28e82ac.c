/* IL2CPP: _Project.Scripts.Gameplay.States.ConveyorColorBlockedHolder.ConveyorColorBlockedHolderStateObject$$OnReset
void _Project_Scripts_Gameplay_States_ConveyorColorBlockedHolder_ConveyorColorBlockedHolderStateObject__OnReset (_Project_Scripts_Gameplay_States_ConveyorColorBlockedHolder_ConveyorColorBlockedHolderStateObject_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.ConveyorColorBlockedHolder.ConveyorColorBlockedHolderStateObject$$OnReset
   void 
   _Project_Scripts_Gameplay_States_ConveyorColorBlockedHolder_ConveyorColorBlockedHolderStateObject__OnReset
   (_Project_Scripts_Gameplay_States_ConveyorColorBlockedHolder_ConveyorColorBlockedHolderStateObject_o*
   __this, const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_ConveyorColorBlockedHolder_ConveyorColorBlockedHolderStateObject__OnReset_28e82ac
               (long param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  undefined8 uStack_28;
  
  if ((bRam000000000646d6ef & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06070f10);
    bRam000000000646d6ef = 1;
  }
  _Project_Scripts_Gameplay_States_BaseStateObject__OnReset_28caff8(param_1,0);
  lVar6 = *(long *)(param_1 + 0x38);
  if (cRam000000000646d551 == '\0') {
    FUN_028c25b8(PTR_DAT_0606f198);
    cRam000000000646d551 = '\x01';
  }
  puVar1 = PTR_DAT_06070f10;
  if (lVar6 != 0) {
    lVar5 = *(long *)(*(long *)PTR_DAT_0606f198 + 0xb8);
    UnityEngine_Transform__set_localScale_5874388
              (*(undefined4 *)(lVar5 + 0xc),*(undefined4 *)(lVar5 + 0x10),
               *(undefined4 *)(lVar5 + 0x14),lVar6,0);
    _Project_Scripts_Gameplay_States_ConveyorColorBlockedHolder_ConveyorColorBlockedHolderStateObject__StopWarningAnimation_28e8394
              (param_1);
    if (((**(long **)(*(long *)puVar1 + 0xb8) != 0) &&
        (lVar6 = *(long *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x40), lVar6 != 0)) &&
       (lVar6 = *(long *)(lVar6 + 0x40), lVar6 != 0)) {
      lVar5 = *(long *)(lVar6 + 0x28);
      lVar6 = _Project_Scripts_Gameplay_States_ConveyorColorBlockedHolder_ConveyorColorBlockedHolderStateObject__get_ConveyorColorBlockedHolder_28e7d98
                        (param_1);
      if ((lVar6 != 0) &&
         (uVar3 = _Project_Scripts_Gameplay_States_ConveyorColorBlockedHolder_ConveyorColorBlockedHolder__get_GroupName_28e5f0c
                            (), lVar5 != 0)) {
        if ((bRam000000000646dba1 & 1) == 0) {
          FUN_028c25b8(PTR_DAT_06075ca0,uVar3,0);
          FUN_028c25b8(PTR_DAT_06075be0);
          bRam000000000646dba1 = 1;
        }
        uStack_28 = 0;
        if ((*(long *)(lVar5 + 0x60) != 0) &&
           (iVar2 = System_Collections_Generic_Dictionary_object__object___get_Count_474dc4c
                              (*(long *)(lVar5 + 0x60),*(undefined8 *)PTR_DAT_06075be0), 0 < iVar2))
        {
          if (*(long *)(lVar5 + 0x60) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          uVar4 = System_Collections_Generic_Dictionary_object__object___Remove_474f788
                            (*(long *)(lVar5 + 0x60),uVar3,&uStack_28,
                             *(undefined8 *)PTR_DAT_06075ca0);
          if ((uVar4 & 1) != 0) {
            _GameCore_Scripts_Pooling_Interfaces_IPoolableExtensions__ResetObject_28f8c9c
                      (uStack_28,1,0);
          }
        }
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

