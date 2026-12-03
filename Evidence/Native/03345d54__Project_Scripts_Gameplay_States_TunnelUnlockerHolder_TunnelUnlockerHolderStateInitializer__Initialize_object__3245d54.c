/* IL2CPP: _Project.Scripts.Gameplay.States.TunnelUnlockerHolder.TunnelUnlockerHolderStateInitializer$$Initialize<object>
void _Project_Scripts_Gameplay_States_TunnelUnlockerHolder_TunnelUnlockerHolderStateInitializer__Initialize_object_ (_Project_Scripts_Gameplay_States_TunnelUnlockerHolder_TunnelUnlockerHolderStateInitializer_o* __this, _Project_Scripts_Gameplay_Items_Interfaces_IStateHolder_T__o* stateHolder, Il2CppObject* baseState, const MethodInfo_3245D54* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x029cd178) */
/* IL2CPP:
   _Project.Scripts.Gameplay.States.TunnelUnlockerHolder.TunnelUnlockerHolderStateInitializer$$Initialize<object>
   void 
   _Project_Scripts_Gameplay_States_TunnelUnlockerHolder_TunnelUnlockerHolderStateInitializer__Initialize_object_
   (_Project_Scripts_Gameplay_States_TunnelUnlockerHolder_TunnelUnlockerHolderStateInitializer_o*
   __this, _Project_Scripts_Gameplay_Items_Interfaces_IStateHolder_T__o* stateHolder, Il2CppObject*
   baseState, const MethodInfo_3245D54* method); */

void _Project_Scripts_Gameplay_States_TunnelUnlockerHolder_TunnelUnlockerHolderStateInitializer__Initialize_object__3245d54
               (long param_1,long *param_2,long *param_3,long param_4)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long *plVar6;
  undefined8 *puVar7;
  long lVar8;
  ulong uVar9;
  int *piVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  long lStack_38;
  
  if (*(long *)(param_4 + 0x38) == 0) {
    FUN_028c25b8(PTR_DAT_06079b38);
    FUN_028c25b8(PTR_DAT_060715b8);
    if (*(long *)(param_4 + 0x38) == 0) {
      FUN_028afdac(param_4);
    }
  }
  if (param_1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  _Project_Scripts_Gameplay_States_StateInitializer__Initialize_object__3218878
            (param_1,param_2,param_3,*(undefined8 *)(*(long *)(param_4 + 0x38) + 0x10));
  if (param_3 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_060715b8 + 0x130);
    if (*(byte *)(*param_3 + 0x130) < bVar1) {
      param_3 = (long *)0x0;
    }
    else if (*(long *)(*(long *)(*param_3 + 200) + (ulong)bVar1 * 8 + -8) !=
             *(long *)PTR_DAT_060715b8) {
      param_3 = (long *)0x0;
    }
  }
  if (param_2 != (long *)0x0) {
    bVar1 = *(byte *)(*(long *)PTR_DAT_06079b38 + 0x130);
    if (bVar1 <= *(byte *)(*param_2 + 0x130)) {
      if (*(long *)(*(long *)(*param_2 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_06079b38)
      {
        param_2 = (long *)0x0;
      }
      goto LAB_03345e40;
    }
  }
  param_2 = (long *)0x0;
LAB_03345e40:
  _Project_Scripts_Gameplay_States_TunnelUnlockerHolder_TunnelUnlockerHolderStateInitializer__SetStateObject_28ccb4c
            (param_1,param_2,param_3,0);
  puVar2 = PTR_DAT_06070f10;
  if ((bRam000000000646d5c1 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060715f0,0);
    FUN_028c25b8(PTR_DAT_060715f8);
    FUN_028c25b8(PTR_DAT_0606da20);
    FUN_028c25b8(PTR_DAT_06071600);
    FUN_028c25b8(PTR_DAT_06071608);
    FUN_028c25b8(PTR_DAT_0606e130);
    FUN_028c25b8(PTR_DAT_06071610);
    FUN_028c25b8(PTR_DAT_06070f10);
    FUN_028c25b8(PTR_DAT_06071618);
    FUN_028c25b8(PTR_DAT_060715c0);
    bRam000000000646d5c1 = 1;
  }
  puVar3 = PTR_DAT_060715c0;
  lStack_38 = 0;
  if (((**(long **)(*(long *)puVar2 + 0xb8) != 0) &&
      (lVar8 = *(long *)(**(long **)(*(long *)puVar2 + 0xb8) + 0x40), lVar8 != 0)) &&
     (lVar8 = *(long *)(lVar8 + 0x40), lVar8 != 0)) {
    lVar11 = *(long *)(lVar8 + 0x30);
    lVar8 = *(long *)PTR_DAT_060715c0;
    if (*(int *)(lVar8 + 0xe0) == 0) {
      FUN_028c272c();
      lVar8 = *(long *)puVar3;
    }
    lVar12 = *(long *)(*(long *)(lVar8 + 0xb8) + 0x10);
    if (lVar12 == 0) {
      if (*(int *)(lVar8 + 0xe0) == 0) {
        FUN_028c272c();
        lVar8 = *(long *)puVar3;
      }
      uVar13 = **(undefined8 **)(lVar8 + 0xb8);
      lVar12 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06071610);
      System_Predicate_object____ctor_3873ed0(lVar12,uVar13,*(undefined8 *)PTR_DAT_06071618,0);
      plVar6 = (long *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x10);
      *plVar6 = lVar12;
      thunk_FUN_028d9024(plVar6,lVar12);
    }
    if ((lVar11 != 0) &&
       (plVar6 = (long *)_GameCore_Scripts_Controllers_LegoController_HolderSpawner__GetHolders_object__315e500
                                   (lVar11,lVar12,*(undefined8 *)PTR_DAT_060715f0),
       plVar6 != (long *)0x0)) {
      lVar8 = *plVar6;
      uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
      if (uVar9 != 0) {
        piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_06071600) {
            puVar7 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
            goto LAB_029ccfc0;
          }
          uVar9 = uVar9 - 1;
          piVar10 = piVar10 + 4;
        } while (uVar9 != 0);
      }
      puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)PTR_DAT_06071600,0);
LAB_029ccfc0:
      puVar2 = PTR_DAT_0606da20;
      plVar6 = (long *)(*(code *)*puVar7)(plVar6,puVar7[1]);
      puVar5 = PTR_DAT_06071608;
      puVar4 = PTR_DAT_060715f8;
      puVar3 = PTR_DAT_0606e130;
      if (plVar6 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      do {
        lVar8 = *plVar6;
        uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
        if (uVar9 != 0) {
          piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(piVar10 + -2) == *(long *)puVar3) {
              puVar7 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
              goto LAB_029cd040;
            }
            uVar9 = uVar9 - 1;
            piVar10 = piVar10 + 4;
          } while (uVar9 != 0);
        }
        puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)puVar3,0);
LAB_029cd040:
        uVar9 = (*(code *)*puVar7)(plVar6,puVar7[1]);
        if ((uVar9 & 1) == 0) {
          if (plVar6 == (long *)0x0) {
            return;
          }
          lVar8 = *plVar6;
          uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
          if (uVar9 == 0) goto LAB_029cd120;
          piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          goto LAB_029cd108;
        }
        lVar8 = *plVar6;
        uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
        if (uVar9 != 0) {
          piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(piVar10 + -2) == *(long *)puVar5) {
              puVar7 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
              goto LAB_029cd09c;
            }
            uVar9 = uVar9 - 1;
            piVar10 = piVar10 + 4;
          } while (uVar9 != 0);
        }
        puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)puVar5,0);
LAB_029cd09c:
        lVar8 = (*(code *)*puVar7)(plVar6,puVar7[1]);
        if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        uVar9 = _Project_Scripts_Gameplay_Items_Holder_Holder__TryGetState_object__315e2f0
                          (lVar8,&lStack_38,*(undefined8 *)puVar4);
        if ((uVar9 & 1) != 0) {
          if (lStack_38 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          if (param_3 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c284c();
          }
          if ((int)param_3[7] == *(int *)(lStack_38 + 0x38)) {
            _Project_Scripts_Gameplay_States_TunnelLockedHolder_TunnelLockedHolder__RegisterUnlocker_28cd238
                      (lStack_38,param_3);
          }
        }
      } while( true );
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
  while( true ) {
    uVar9 = uVar9 - 1;
    piVar10 = piVar10 + 4;
    if (uVar9 == 0) break;
LAB_029cd108:
    if (*(long *)(piVar10 + -2) == *(long *)puVar2) {
      puVar7 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
      goto LAB_029cd13c;
    }
  }
LAB_029cd120:
  puVar7 = (undefined8 *)FUN_028afe54(plVar6,*(long *)puVar2,0);
LAB_029cd13c:
  (*(code *)*puVar7)(plVar6,puVar7[1]);
  return;
}

