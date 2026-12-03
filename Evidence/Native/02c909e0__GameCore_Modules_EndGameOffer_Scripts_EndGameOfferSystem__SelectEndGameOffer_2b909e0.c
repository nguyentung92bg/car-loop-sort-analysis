/* IL2CPP: _GameCore.Modules.EndGameOffer.Scripts.EndGameOfferSystem$$SelectEndGameOffer
void _GameCore_Modules_EndGameOffer_Scripts_EndGameOfferSystem__SelectEndGameOffer (_GameCore_Modules_EndGameOffer_Scripts_EndGameOfferSystem_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.EndGameOffer.Scripts.EndGameOfferSystem$$SelectEndGameOffer
   void _GameCore_Modules_EndGameOffer_Scripts_EndGameOfferSystem__SelectEndGameOffer
   (_GameCore_Modules_EndGameOffer_Scripts_EndGameOfferSystem_o* __this, const MethodInfo* method);
    */

int _GameCore_Modules_EndGameOffer_Scripts_EndGameOfferSystem__SelectEndGameOffer_2b909e0
              (long param_1)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  long lVar4;
  undefined8 uVar5;
  ulong uVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  uint uVar10;
  ulong uVar11;
  uint uVar12;
  ulong uVar13;
  
  puVar3 = PTR_DAT_06080880;
  puVar2 = PTR_DAT_060710f8;
  if ((bRam000000000646ee55 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073e10);
    FUN_028c25b8(PTR_DAT_06080880);
    FUN_028c25b8(PTR_DAT_060710f8);
    bRam000000000646ee55 = 1;
  }
  *(undefined1 *)(param_1 + 0x48) = 0;
  lVar4 = _GameCore_Scripts_Utilities_SingletonScriptableObject_object___get_instance_39a4688
                    (*(undefined8 *)puVar3);
  puVar3 = PTR_DAT_06073e10;
  if ((**(long **)(*(long *)puVar2 + 0xb8) == 0) || (lVar4 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar5 = _GameCore_Modules_EndGameOffer_Scripts_EndGameOffers__GetOffer_2b8ff94
                    (lVar4,*(undefined4 *)(**(long **)(*(long *)puVar2 + 0xb8) + 0x54));
  lVar4 = thunk_FUN_0287a350(*(undefined8 *)puVar3);
  _GameCore_Modules_EndGameOffer_Scripts_EndGameOffer___ctor_2b90534(lVar4,uVar5);
  plVar7 = (long *)(param_1 + 0x10);
  *plVar7 = lVar4;
  thunk_FUN_028d9024(plVar7,lVar4);
  lVar4 = *plVar7;
  if ((bRam000000000646ee56 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06080888);
    FUN_028c25b8(PTR_DAT_06080890);
    FUN_028c25b8(PTR_DAT_06080898);
    FUN_028c25b8(PTR_DAT_060808a0);
    bRam000000000646ee56 = 1;
  }
  puVar2 = PTR_DAT_060808a0;
  if (lVar4 != 0) {
    lVar8 = *(long *)(lVar4 + 0x18);
    lVar4 = *(long *)PTR_DAT_060808a0;
    if (*(int *)(lVar4 + 0xe0) == 0) {
      FUN_028c272c();
      lVar4 = *(long *)puVar2;
    }
    lVar9 = *(long *)(*(long *)(lVar4 + 0xb8) + 8);
    if (lVar9 == 0) {
      if (*(int *)(lVar4 + 0xe0) == 0) {
        FUN_028c272c();
        lVar4 = *(long *)puVar2;
      }
      uVar5 = **(undefined8 **)(lVar4 + 0xb8);
      lVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06080890);
      System_Predicate_object____ctor_3873ed0(lVar9,uVar5,*(undefined8 *)PTR_DAT_06080898,0);
      plVar7 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
      *plVar7 = lVar9;
      thunk_FUN_028d9024(plVar7,lVar9);
    }
    if (lVar8 != 0) {
      if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentNullException_4ec48fc(8,0,*(undefined8 *)PTR_DAT_06080888);
      }
      uVar6 = (ulong)*(uint *)(lVar8 + 0x18);
      if ((int)*(uint *)(lVar8 + 0x18) < 1) {
        uVar13 = 0;
      }
      else {
        uVar13 = 0;
        do {
          lVar4 = *(long *)(lVar8 + 0x10);
          if (lVar4 == 0) goto LAB_036b514c;
          if (*(uint *)(lVar4 + 0x18) <= uVar13) goto LAB_036b5150;
          if (lVar9 == 0) goto LAB_036b514c;
          uVar6 = (**(code **)(lVar9 + 0x18))
                            (*(undefined8 *)(lVar9 + 0x40),
                             *(undefined8 *)(lVar4 + uVar13 * 8 + 0x20),
                             *(undefined8 *)(lVar9 + 0x28));
          if ((uVar6 & 1) != 0) {
            uVar6 = (ulong)*(uint *)(lVar8 + 0x18);
            break;
          }
          uVar6 = (ulong)*(int *)(lVar8 + 0x18);
          uVar13 = uVar13 + 1;
        } while ((long)uVar13 < (long)uVar6);
      }
      if ((int)uVar6 <= (int)uVar13) {
        return 0;
      }
      uVar11 = uVar13 & 0xffffffff;
      do {
        uVar13 = (ulong)((int)uVar13 + 1);
        do {
          uVar10 = (uint)uVar11;
          if ((int)uVar6 <= (int)uVar13) {
            System_Array__Clear_4ed59b0(*(undefined8 *)(lVar8 + 0x10),uVar11,(int)uVar6 - uVar10,0);
            iVar1 = *(int *)(lVar8 + 0x18);
            *(uint *)(lVar8 + 0x18) = uVar10;
            *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
            return iVar1 - uVar10;
          }
          uVar13 = (ulong)(int)uVar13;
          do {
            lVar4 = *(long *)(lVar8 + 0x10);
            if (lVar4 == 0) goto LAB_036b514c;
            if (*(uint *)(lVar4 + 0x18) <= (uint)uVar13) goto LAB_036b5150;
            if (lVar9 == 0) goto LAB_036b514c;
            uVar6 = (**(code **)(lVar9 + 0x18))
                              (*(undefined8 *)(lVar9 + 0x40),
                               *(undefined8 *)(lVar4 + uVar13 * 8 + 0x20),
                               *(undefined8 *)(lVar9 + 0x28));
            if ((uVar6 & 1) == 0) {
              uVar6 = (ulong)*(uint *)(lVar8 + 0x18);
              break;
            }
            uVar6 = (ulong)*(int *)(lVar8 + 0x18);
            uVar13 = uVar13 + 1;
          } while ((long)uVar13 < (long)uVar6);
          uVar12 = (uint)uVar13;
        } while ((int)uVar6 <= (int)uVar12);
        lVar4 = *(long *)(lVar8 + 0x10);
        if (lVar4 == 0) {
LAB_036b514c:
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        if ((*(uint *)(lVar4 + 0x18) <= uVar12) || (*(uint *)(lVar4 + 0x18) <= uVar10)) {
LAB_036b5150:
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
        *(undefined8 *)(lVar4 + (long)(int)uVar10 * 8 + 0x20) =
             *(undefined8 *)(lVar4 + (long)(int)uVar12 * 8 + 0x20);
        thunk_FUN_028d9024();
        uVar6 = (ulong)*(uint *)(lVar8 + 0x18);
        uVar11 = (ulong)(uVar10 + 1);
      } while( true );
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

