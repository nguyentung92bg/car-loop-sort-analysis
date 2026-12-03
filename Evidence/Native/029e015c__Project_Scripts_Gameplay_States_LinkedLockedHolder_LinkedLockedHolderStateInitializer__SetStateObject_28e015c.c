/* IL2CPP: _Project.Scripts.Gameplay.States.LinkedLockedHolder.LinkedLockedHolderStateInitializer$$SetStateObject
void _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolderStateInitializer__SetStateObject (_Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolderStateInitializer_o* __this, _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder, _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolder_o* linkedLockedHolder, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.LinkedLockedHolder.LinkedLockedHolderStateInitializer$$SetStateObject
   void 
   _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolderStateInitializer__SetStateObject
   (_Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolderStateInitializer_o*
   __this, _Project_Scripts_Gameplay_Items_Holder_Holder_o* holder,
   _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolder_o* linkedLockedHolder,
   const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolderStateInitializer__SetStateObject_28e015c
               (long *param_1,undefined8 param_2,long param_3)

{
  ulong *puVar1;
  byte bVar2;
  char cVar3;
  bool bVar4;
  undefined *puVar5;
  long *plVar6;
  long *plVar7;
  
  if ((bRam000000000646d68d & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071de0);
    FUN_028c25b8(PTR_DAT_06071ce8);
    bRam000000000646d68d = 1;
  }
  plVar6 = (long *)(**(code **)(*param_1 + 0x188))
                             (param_1,param_2,param_3,*(undefined8 *)(*param_1 + 400));
  if (param_3 != 0) {
    *(long *)(param_3 + 0x20) = (long)plVar6;
    thunk_FUN_028d9024((long *)(param_3 + 0x20),plVar6);
    puVar5 = PTR_DAT_06071ce8;
    if (plVar6 != (long *)0x0) {
      (**(code **)(*plVar6 + 0x218))(plVar6,param_3,param_2,*(undefined8 *)(*plVar6 + 0x220));
      bVar2 = *(byte *)(*(long *)puVar5 + 0x130);
      if (((bVar2 <= *(byte *)(*plVar6 + 0x130)) &&
          (*(long *)(*(long *)(*plVar6 + 200) + (ulong)bVar2 * 8 + -8) == *(long *)puVar5)) &&
         (plVar7 = (long *)_Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolderStateInitializer__GetInfo_28e0294
                                     (param_1), plVar7 != (long *)0x0)) {
        bVar2 = *(byte *)(*(long *)PTR_DAT_06071de0 + 0x130);
        if ((bVar2 <= *(byte *)(*plVar7 + 0x130)) &&
           (*(long *)(*(long *)(*plVar7 + 200) + (ulong)bVar2 * 8 + -8) == *(long *)PTR_DAT_06071de0
           )) {
          plVar6 = plVar6 + 5;
          *plVar6 = (long)plVar7;
          if (iRam0000000006698fc8 != 0) {
            puVar1 = (ulong *)(((ulong)plVar6 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
            do {
              cVar3 = '\x01';
              bVar4 = (bool)ExclusiveMonitorPass(puVar1,0x10);
              if (bVar4) {
                *puVar1 = *puVar1 | 1L << ((ulong)plVar6 >> 0xc & 0x3f);
                cVar3 = ExclusiveMonitorsStatus();
              }
            } while (cVar3 != '\0');
          }
          return;
        }
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

