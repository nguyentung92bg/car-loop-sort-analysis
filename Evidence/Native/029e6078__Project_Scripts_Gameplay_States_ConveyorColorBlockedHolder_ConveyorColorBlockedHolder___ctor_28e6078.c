/* IL2CPP: _Project.Scripts.Gameplay.States.ConveyorColorBlockedHolder.ConveyorColorBlockedHolder$$.ctor
void _Project_Scripts_Gameplay_States_ConveyorColorBlockedHolder_ConveyorColorBlockedHolder___ctor (_Project_Scripts_Gameplay_States_ConveyorColorBlockedHolder_ConveyorColorBlockedHolder_o* __this, _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, _Project_Scripts_Gameplay_States_ConveyorColorBlockedHolder_ConveyorColorBlockedHolder_o* other, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.ConveyorColorBlockedHolder.ConveyorColorBlockedHolder$$.ctor
   void 
   _Project_Scripts_Gameplay_States_ConveyorColorBlockedHolder_ConveyorColorBlockedHolder___ctor
   (_Project_Scripts_Gameplay_States_ConveyorColorBlockedHolder_ConveyorColorBlockedHolder_o*
   __this, _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder,
   _Project_Scripts_Gameplay_States_ConveyorColorBlockedHolder_ConveyorColorBlockedHolder_o* other,
   const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_ConveyorColorBlockedHolder_ConveyorColorBlockedHolder___ctor_28e6078
               (long param_1,undefined8 param_2,long param_3)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  
  if ((bRam000000000646d6d9 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071f68);
    bRam000000000646d6d9 = 1;
  }
  _Project_Scripts_Gameplay_Items_States_HolderState___ctor_2b685a8(param_1,param_2,0x19,0);
  if (param_3 != 0) {
    *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_3 + 0x48);
    puVar4 = PTR_DAT_06071f68;
    *(undefined8 *)(param_1 + 0x40) = *(undefined8 *)(param_3 + 0x40);
    lVar5 = thunk_FUN_0287a350(*(undefined8 *)puVar4);
    _GameCore_Scripts_Controllers_SplineController_ChannelInfo___ctor_2966730(lVar5,0);
    lVar6 = *(long *)(param_3 + 0x38);
    if ((lVar6 != 0) && (lVar5 != 0)) {
      *(undefined8 *)(lVar5 + 0x10) = *(undefined8 *)(lVar6 + 0x10);
      *(undefined4 *)(lVar5 + 0x18) = *(undefined4 *)(lVar6 + 0x18);
      plVar7 = (long *)(param_1 + 0x38);
      *plVar7 = lVar5;
      if (iRam0000000006698fc8 != 0) {
        puVar1 = (ulong *)(((ulong)plVar7 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
        do {
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
          if (bVar3) {
            *puVar1 = *puVar1 | 1L << ((ulong)plVar7 >> 0xc & 0x3f);
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

