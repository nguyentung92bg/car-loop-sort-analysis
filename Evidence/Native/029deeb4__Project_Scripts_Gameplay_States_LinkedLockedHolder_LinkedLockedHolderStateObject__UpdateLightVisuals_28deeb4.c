/* IL2CPP: _Project.Scripts.Gameplay.States.LinkedLockedHolder.LinkedLockedHolderStateObject$$UpdateLightVisuals
void _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolderStateObject__UpdateLightVisuals (_Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolderStateObject_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP:
   _Project.Scripts.Gameplay.States.LinkedLockedHolder.LinkedLockedHolderStateObject$$UpdateLightVisuals
   void 
   _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolderStateObject__UpdateLightVisuals
   (_Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolderStateObject_o* __this,
   const MethodInfo* method); */

void _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolderStateObject__UpdateLightVisuals_28deeb4
               (long param_1)

{
  undefined *puVar1;
  long lVar2;
  undefined8 uVar3;
  int iVar4;
  
  if ((bRam000000000646d697 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06071d48);
    FUN_028c25b8(PTR_DAT_06071d50);
    bRam000000000646d697 = 1;
  }
  puVar1 = PTR_DAT_06071d50;
  lVar2 = *(long *)(param_1 + 0x40);
  if (lVar2 != 0) {
    iVar4 = 0;
    do {
      if (*(int *)(lVar2 + 0x18) <= iVar4) {
        return;
      }
      uVar3 = System_Collections_Generic_List_object___get_Item_35b3520
                        (lVar2,iVar4,*(undefined8 *)puVar1);
      _Project_Scripts_Gameplay_States_LinkedLockedHolder_LinkedLockedHolderStateObject__SetLightMeshes_28e0bb8
                (param_1,uVar3);
      lVar2 = *(long *)(param_1 + 0x40);
      iVar4 = iVar4 + 1;
    } while (lVar2 != 0);
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

