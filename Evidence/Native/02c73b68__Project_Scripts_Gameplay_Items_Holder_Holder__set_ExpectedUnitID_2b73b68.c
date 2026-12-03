/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$set_ExpectedUnitID
void _Project_Scripts_Gameplay_Items_Holder_Holder__set_ExpectedUnitID (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this, System_ValueTuple_GameUnitID__int__HashSet_TransferPriority___o value, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _Project.Scripts.Gameplay.Items.Holder.Holder$$set_ExpectedUnitID
   void _Project_Scripts_Gameplay_Items_Holder_Holder__set_ExpectedUnitID
   (_Project_Scripts_Gameplay_Items_Holder_Holder_o* __this,
   System_ValueTuple_GameUnitID__int__HashSet_TransferPriority___o value, const MethodInfo* method);
    */

void _Project_Scripts_Gameplay_Items_Holder_Holder__set_ExpectedUnitID_2b73b68
               (long param_1,undefined8 *param_2)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar5 = param_2[1];
  uVar4 = *param_2;
  *(undefined8 *)(param_1 + 0xe8) = param_2[2];
  *(undefined8 *)(param_1 + 0xe0) = uVar5;
  *(undefined8 *)(param_1 + 0xd8) = uVar4;
  if (iRam0000000006698fc8 != 0) {
    puVar1 = (ulong *)((param_1 + 0xd8U >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
    do {
      cVar2 = '\x01';
      bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
      if (bVar3) {
        *puVar1 = *puVar1 | 1L << (param_1 + 0xd8U >> 0xc & 0x3f);
        cVar2 = ExclusiveMonitorsStatus();
      }
    } while (cVar2 != '\0');
  }
  return;
}

