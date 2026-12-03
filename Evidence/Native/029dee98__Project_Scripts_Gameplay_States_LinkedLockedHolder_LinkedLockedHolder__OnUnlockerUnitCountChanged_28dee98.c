/* IL2CPP: _Project.Scripts.Gameplay.States.LinkedLockedHolder.LinkedLockedHolder$$OnUnlockerUnitCountChanged
void _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolder__OnUnlockerUnitCountChanged (_Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolder_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.LinkedLockedHolder.LinkedLockedHolder$$OnUnlockerUnitCountChanged
   void 
   _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolder__OnUnlockerUnitCountChanged
   (_Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolder_o* __this, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolder__OnUnlockerUnitCountChanged_28dee98
               (void)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  int iVar5;
  
  lVar2 = _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolder__get_StateObject_28ddff0
                    ();
  if (lVar2 == 0) {
    return;
  }
  if ((bRam000000000646d697 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071d48);
    FUN_028c25b8(PTR_DAT_06071d50);
    bRam000000000646d697 = 1;
  }
  puVar1 = PTR_DAT_06071d50;
  lVar3 = *(long *)(lVar2 + 0x40);
  if (lVar3 != 0) {
    iVar5 = 0;
    do {
      if (*(int *)(lVar3 + 0x18) <= iVar5) {
        return;
      }
      uVar4 = System_Collections_Generic_List_object___get_Item_35b3520
                        (lVar3,iVar5,*(undefined8 *)puVar1);
      _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolderStateObject__SetLightMeshes_28e0bb8
                (lVar2,uVar4);
      lVar3 = *(long *)(lVar2 + 0x40);
      iVar5 = iVar5 + 1;
    } while (lVar3 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

