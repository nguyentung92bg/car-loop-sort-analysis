/* IL2CPP: _GameCore.Modules.EndGameOffer.Scripts.EndGameOfferSystem$$CheckConditions
void _GameCore_Modules_EndGameOffer_Scripts_EndGameOfferSystem__CheckConditions (_GameCore_Modules_EndGameOffer_Scripts_EndGameOfferSystem_o* __this, _GameCore_Modules_EndGameOffer_Scripts_EndGameOffer_o* endGameOffer, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.EndGameOffer.Scripts.EndGameOfferSystem$$CheckConditions
   void _GameCore_Modules_EndGameOffer_Scripts_EndGameOfferSystem__CheckConditions
   (_GameCore_Modules_EndGameOffer_Scripts_EndGameOfferSystem_o* __this,
   _GameCore_Modules_EndGameOffer_Scripts_EndGameOffer_o* endGameOffer, const MethodInfo* method);
    */

int _GameCore_Modules_EndGameOffer_Scripts_EndGameOfferSystem__CheckConditions_2b90aac
              (undefined8 param_1,long param_2)

{
  int iVar1;
  undefined *puVar2;
  long lVar3;
  long *plVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  uint uVar8;
  undefined8 uVar9;
  ulong uVar10;
  uint uVar11;
  ulong uVar12;
  
  if ((bRam000000000646ee56 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06080888);
    FUN_028c25b8(PTR_DAT_06080890);
    FUN_028c25b8(PTR_DAT_06080898);
    FUN_028c25b8(PTR_DAT_060808a0);
    bRam000000000646ee56 = 1;
  }
  puVar2 = PTR_DAT_060808a0;
  if (param_2 != 0) {
    lVar6 = *(long *)(param_2 + 0x18);
    lVar3 = *(long *)PTR_DAT_060808a0;
    if (*(int *)(lVar3 + 0xe0) == 0) {
      FUN_028c272c();
      lVar3 = *(long *)puVar2;
    }
    lVar7 = *(long *)(*(long *)(lVar3 + 0xb8) + 8);
    if (lVar7 == 0) {
      if (*(int *)(lVar3 + 0xe0) == 0) {
        FUN_028c272c();
        lVar3 = *(long *)puVar2;
      }
      uVar9 = **(undefined8 **)(lVar3 + 0xb8);
      lVar7 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06080890);
      System_Predicate_object____ctor_3873ed0(lVar7,uVar9,*(undefined8 *)PTR_DAT_06080898,0);
      plVar4 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
      *plVar4 = lVar7;
      thunk_FUN_028d9024(plVar4,lVar7);
    }
    if (lVar6 != 0) {
      if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
        System_ThrowHelper__ThrowArgumentNullException_4ec48fc(8,0,*(undefined8 *)PTR_DAT_06080888);
      }
      uVar5 = (ulong)*(uint *)(lVar6 + 0x18);
      if ((int)*(uint *)(lVar6 + 0x18) < 1) {
        uVar12 = 0;
      }
      else {
        uVar12 = 0;
        do {
          lVar3 = *(long *)(lVar6 + 0x10);
          if (lVar3 == 0) goto LAB_036b514c;
          if (*(uint *)(lVar3 + 0x18) <= uVar12) goto LAB_036b5150;
          if (lVar7 == 0) goto LAB_036b514c;
          uVar5 = (**(code **)(lVar7 + 0x18))
                            (*(undefined8 *)(lVar7 + 0x40),
                             *(undefined8 *)(lVar3 + uVar12 * 8 + 0x20),
                             *(undefined8 *)(lVar7 + 0x28));
          if ((uVar5 & 1) != 0) {
            uVar5 = (ulong)*(uint *)(lVar6 + 0x18);
            break;
          }
          uVar5 = (ulong)*(int *)(lVar6 + 0x18);
          uVar12 = uVar12 + 1;
        } while ((long)uVar12 < (long)uVar5);
      }
      if ((int)uVar5 <= (int)uVar12) {
        return 0;
      }
      uVar10 = uVar12 & 0xffffffff;
      do {
        uVar12 = (ulong)((int)uVar12 + 1);
        do {
          uVar8 = (uint)uVar10;
          if ((int)uVar5 <= (int)uVar12) {
            System_Array__Clear_4ed59b0(*(undefined8 *)(lVar6 + 0x10),uVar10,(int)uVar5 - uVar8,0);
            iVar1 = *(int *)(lVar6 + 0x18);
            *(uint *)(lVar6 + 0x18) = uVar8;
            *(int *)(lVar6 + 0x1c) = *(int *)(lVar6 + 0x1c) + 1;
            return iVar1 - uVar8;
          }
          uVar12 = (ulong)(int)uVar12;
          do {
            lVar3 = *(long *)(lVar6 + 0x10);
            if (lVar3 == 0) goto LAB_036b514c;
            if (*(uint *)(lVar3 + 0x18) <= (uint)uVar12) goto LAB_036b5150;
            if (lVar7 == 0) goto LAB_036b514c;
            uVar5 = (**(code **)(lVar7 + 0x18))
                              (*(undefined8 *)(lVar7 + 0x40),
                               *(undefined8 *)(lVar3 + uVar12 * 8 + 0x20),
                               *(undefined8 *)(lVar7 + 0x28));
            if ((uVar5 & 1) == 0) {
              uVar5 = (ulong)*(uint *)(lVar6 + 0x18);
              break;
            }
            uVar5 = (ulong)*(int *)(lVar6 + 0x18);
            uVar12 = uVar12 + 1;
          } while ((long)uVar12 < (long)uVar5);
          uVar11 = (uint)uVar12;
        } while ((int)uVar5 <= (int)uVar11);
        lVar3 = *(long *)(lVar6 + 0x10);
        if (lVar3 == 0) {
LAB_036b514c:
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        if ((*(uint *)(lVar3 + 0x18) <= uVar11) || (*(uint *)(lVar3 + 0x18) <= uVar8)) {
LAB_036b5150:
                    /* WARNING: Subroutine does not return */
          FUN_028c2854();
        }
        *(undefined8 *)(lVar3 + (long)(int)uVar8 * 8 + 0x20) =
             *(undefined8 *)(lVar3 + (long)(int)uVar11 * 8 + 0x20);
        thunk_FUN_028d9024();
        uVar5 = (ulong)*(uint *)(lVar6 + 0x18);
        uVar10 = (ulong)(uVar8 + 1);
      } while( true );
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

