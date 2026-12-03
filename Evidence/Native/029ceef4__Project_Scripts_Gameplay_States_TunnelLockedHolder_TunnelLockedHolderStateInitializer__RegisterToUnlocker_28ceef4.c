/* IL2CPP: _Project.Scripts.Gameplay.States.TunnelLockedHolder.TunnelLockedHolderStateInitializer$$RegisterToUnlocker
void _Project_Scripts_Gameplay_States_TunnelLockedHolder_TunnelLockedHolderStateInitializer__RegisterToUnlocker (_Project_Scripts_Gameplay_States_TunnelLockedHolder_TunnelLockedHolder_o* lockedHolder, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x029cf278) */
/* IL2CPP:
   _Project.Scripts.Gameplay.States.TunnelLockedHolder.TunnelLockedHolderStateInitializer$$RegisterToUnlocker
   void 
   _Project_Scripts_Gameplay_States_TunnelLockedHolder_TunnelLockedHolderStateInitializer__RegisterToUnlocker
   (_Project_Scripts_Gameplay_States_TunnelLockedHolder_TunnelLockedHolder_o* lockedHolder, const
   MethodInfo* method); */

void _Project_Scripts_Gameplay_States_TunnelLockedHolder_TunnelLockedHolderStateInitializer__RegisterToUnlocker_28ceef4
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long *plVar5;
  undefined8 *puVar6;
  long lVar7;
  ulong uVar8;
  int *piVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  long lStack_38;
  
  puVar1 = PTR_DAT_06070f10;
                    /* try { // try from 029ceefc to 02aceeff has its CatchHandler @ 029cef48 */
                    /* try { // try from 029cef00 to 02acef7f has its CatchHandler @ 029cecf0 */
  if ((bRam000000000646d5d2 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060715f0);
    FUN_028c25b8(PTR_DAT_060716d8);
    FUN_028c25b8(PTR_DAT_0606da20);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029ceefc with catch @ 029cef48
                        */
    FUN_028c25b8(PTR_DAT_06071600);
    FUN_028c25b8(PTR_DAT_06071608);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029ced1c with catch @ 029cef60
                        */
    FUN_028c25b8(PTR_DAT_0606e130);
    FUN_028c25b8(PTR_DAT_06071610);
                    /* catch(type#1 @ 00000000) { ... } // from try @ 029cedf4 with catch @ 029cef7c
                        */
    FUN_028c25b8(PTR_DAT_06070f10);
    FUN_028c25b8(PTR_DAT_060716e0);
    FUN_028c25b8(PTR_DAT_060716e8);
    bRam000000000646d5d2 = 1;
  }
  puVar2 = PTR_DAT_060716e8;
  lStack_38 = 0;
  if (((**(long **)(*(long *)puVar1 + 0xb8) != 0) &&
      (lVar7 = *(long *)(**(long **)(*(long *)puVar1 + 0xb8) + 0x40), lVar7 != 0)) &&
     (lVar7 = *(long *)(lVar7 + 0x40), lVar7 != 0)) {
                    /* try { // try from 029cefcc to 02acefef has its CatchHandler @ 029cefcc
                       catch() { ... } // from try @ 029cefcc with catch @ 029cefcc
                       catch() { ... } // from try @ 029ceff8 with catch @ 029cefcc */
    lVar10 = *(long *)(lVar7 + 0x30);
    lVar7 = *(long *)PTR_DAT_060716e8;
    if (*(int *)(lVar7 + 0xe0) == 0) {
      FUN_028c272c();
      lVar7 = *(long *)puVar2;
    }
    lVar11 = *(long *)(*(long *)(lVar7 + 0xb8) + 8);
    if (lVar11 == 0) {
                    /* try { // try from 029ceff0 to 02aceff7 has its CatchHandler @ 029cf01c */
      if (*(int *)(lVar7 + 0xe0) == 0) {
                    /* try { // try from 029ceff8 to 02acf02f has its CatchHandler @ 029cefcc */
        FUN_028c272c();
        lVar7 = *(long *)puVar2;
      }
      uVar12 = **(undefined8 **)(lVar7 + 0xb8);
      lVar11 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06071610);
                    /* catch() { ... } // from try @ 029ceff0 with catch @ 029cf01c */
      System_Predicate_object____ctor_3873ed0(lVar11,uVar12,*(undefined8 *)PTR_DAT_060716e0,0);
      plVar5 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
      *plVar5 = lVar11;
      thunk_FUN_028d9024(plVar5,lVar11);
    }
    if ((lVar10 != 0) &&
       (plVar5 = (long *)_GameCore_Scripts_Controllers_LegoController_HolderSpawner__GetHolders_object__315e500
                                   (lVar10,lVar11,*(undefined8 *)PTR_DAT_060715f0),
       plVar5 != (long *)0x0)) {
      lVar7 = *plVar5;
      uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar8 != 0) {
        piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_06071600) {
            puVar6 = (undefined8 *)(lVar7 + (long)*piVar9 * 0x10 + 0x138);
            goto LAB_029cf0c0;
          }
          uVar8 = uVar8 - 1;
          piVar9 = piVar9 + 4;
        } while (uVar8 != 0);
      }
      puVar6 = (undefined8 *)FUN_028afe54(plVar5,*(long *)PTR_DAT_06071600,0);
LAB_029cf0c0:
      puVar1 = PTR_DAT_0606da20;
      plVar5 = (long *)(*(code *)*puVar6)(plVar5,puVar6[1]);
      puVar4 = PTR_DAT_060716d8;
      puVar3 = PTR_DAT_06071608;
      puVar2 = PTR_DAT_0606e130;
      if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      do {
        lVar7 = *plVar5;
        uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
        if (uVar8 != 0) {
          piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
          do {
            if (*(long *)(piVar9 + -2) == *(long *)puVar2) {
              puVar6 = (undefined8 *)(lVar7 + (long)*piVar9 * 0x10 + 0x138);
              goto LAB_029cf140;
            }
            uVar8 = uVar8 - 1;
            piVar9 = piVar9 + 4;
          } while (uVar8 != 0);
        }
        puVar6 = (undefined8 *)FUN_028afe54(plVar5,*(long *)puVar2,0);
LAB_029cf140:
        uVar8 = (*(code *)*puVar6)(plVar5,puVar6[1]);
        if ((uVar8 & 1) == 0) {
          if (plVar5 == (long *)0x0) {
            return;
          }
          lVar7 = *plVar5;
          uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
          if (uVar8 == 0) goto LAB_029cf220;
          piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
          goto LAB_029cf208;
        }
        lVar7 = *plVar5;
        uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
        if (uVar8 != 0) {
          piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
          do {
            if (*(long *)(piVar9 + -2) == *(long *)puVar3) {
              puVar6 = (undefined8 *)(lVar7 + (long)*piVar9 * 0x10 + 0x138);
              goto LAB_029cf19c;
            }
            uVar8 = uVar8 - 1;
            piVar9 = piVar9 + 4;
          } while (uVar8 != 0);
        }
        puVar6 = (undefined8 *)FUN_028afe54(plVar5,*(long *)puVar3,0);
LAB_029cf19c:
        lVar7 = (*(code *)*puVar6)(plVar5,puVar6[1]);
        if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        uVar8 = _Project_Scripts_Gameplay_Items_Holder_Holder__TryGetState_object__315e2f0
                          (lVar7,&lStack_38,*(undefined8 *)puVar4);
        if ((uVar8 & 1) != 0) {
          if (lStack_38 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          if (*(int *)(param_1 + 0x38) == *(int *)(lStack_38 + 0x38)) {
            _Project_Scripts_Gameplay_States_TunnelLockedHolder_TunnelLockedHolder__RegisterUnlocker_28cd238
                      (param_1,lStack_38);
          }
        }
      } while( true );
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
  while( true ) {
    uVar8 = uVar8 - 1;
    piVar9 = piVar9 + 4;
    if (uVar8 == 0) break;
LAB_029cf208:
    if (*(long *)(piVar9 + -2) == *(long *)puVar1) {
      puVar6 = (undefined8 *)(lVar7 + (long)*piVar9 * 0x10 + 0x138);
      goto LAB_029cf23c;
    }
  }
LAB_029cf220:
  puVar6 = (undefined8 *)FUN_028afe54(plVar5,*(long *)puVar1,0);
LAB_029cf23c:
  (*(code *)*puVar6)(plVar5,puVar6[1]);
  return;
}

