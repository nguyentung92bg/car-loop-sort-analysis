/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.StylizedAssets.Username.Username$$OnDisable
void _GameCore_Modules_UserProfile_Scripts_StylizedAssets_Username_Username__OnDisable (_GameCore_Modules_UserProfile_Scripts_StylizedAssets_Username_Username_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* WARNING: Removing unreachable block (ram,0x02e4346c) */
/* WARNING: Removing unreachable block (ram,0x02e43470) */
/* WARNING: Removing unreachable block (ram,0x02e43474) */
/* IL2CPP: _GameCore.Modules.UserProfile.Scripts.StylizedAssets.Username.Username$$OnDisable
   void _GameCore_Modules_UserProfile_Scripts_StylizedAssets_Username_Username__OnDisable
   (_GameCore_Modules_UserProfile_Scripts_StylizedAssets_Username_Username_o* __this, const
   MethodInfo* method); */

void _GameCore_Modules_UserProfile_Scripts_StylizedAssets_Username_Username__OnDisable_299dcc0
               (long param_1)

{
  long *plVar1;
  byte bVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  bool bVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  int iVar11;
  undefined8 uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  
  if ((bRam000000000646dd8e & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606d8f8);
    bRam000000000646dd8e = 1;
  }
  if (*(long *)(param_1 + 0x30) == 0) {
LAB_02a9dd4c:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  uVar12 = *(undefined8 *)(*(long *)(param_1 + 0x30) + 0x40);
  if (*(int *)(*(long *)PTR_DAT_0606d8f8 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar7 = UnityEngine_Object__op_Implicit_586c418(uVar12,0);
  if ((uVar7 & 1) == 0) {
    return;
  }
  if ((*(long *)(param_1 + 0x30) == 0) ||
     (lVar8 = *(long *)(*(long *)(param_1 + 0x30) + 0x40), lVar8 == 0)) goto LAB_02a9dd4c;
  *(undefined1 *)(lVar8 + 0x70) = 1;
  *(undefined4 *)(lVar8 + 0x78) = 0;
  uVar7 = Coffee_UIEffects_UIEffectTweener__get_isTweening_2d43238(lVar8,0);
  if (*(int *)(lVar8 + 0x54) == 1) {
    fVar18 = *(float *)(lVar8 + 0x78) + 0.0;
    *(float *)(lVar8 + 0x78) = fVar18;
LAB_02e43428:
    if (fVar18 < 0.0) {
      fVar13 = (float)Coffee_UIEffects_UIEffectTweener__get_totalTime_2d43100(lVar8);
      fVar15 = fVar18 - fVar13 * (float)(int)(fVar18 / fVar13);
      fVar18 = fVar13;
      if (fVar15 <= fVar13) {
        fVar18 = fVar15;
      }
      bVar6 = fVar15 < 0.0;
      goto LAB_02e434cc;
    }
    fVar13 = *(float *)(lVar8 + 0x40);
    if (fVar13 < fVar18) {
      fVar15 = (float)Coffee_UIEffects_UIEffectTweener__get_totalTime_2d43100(lVar8);
      fVar18 = fVar18 - fVar13;
      fVar15 = fVar15 - *(float *)(lVar8 + 0x40);
      fVar18 = fVar18 - fVar15 * (float)(int)(fVar18 / fVar15);
      if (fVar18 <= fVar15) {
        fVar15 = fVar18;
      }
      if (fVar18 < 0.0) {
        fVar15 = 0.0;
      }
      fVar18 = *(float *)(lVar8 + 0x40) + fVar15;
      goto LAB_02e434d4;
    }
  }
  else {
    fVar13 = *(float *)(lVar8 + 0x78) + 0.0;
    *(float *)(lVar8 + 0x78) = fVar13;
    fVar18 = fVar13;
    if (*(int *)(lVar8 + 0x54) == 3) goto LAB_02e43428;
    fVar18 = (float)Coffee_UIEffects_UIEffectTweener__get_totalTime_2d43100(lVar8);
    if (fVar13 <= fVar18) {
      fVar18 = fVar13;
    }
    bVar6 = false;
    if (!NAN(fVar13)) {
      bVar6 = fVar13 < 0.0;
    }
LAB_02e434cc:
    if (bVar6) {
      fVar18 = 0.0;
    }
LAB_02e434d4:
    *(float *)(lVar8 + 0x78) = fVar18;
  }
  fVar15 = *(float *)(lVar8 + 0x40);
  fVar13 = fVar18 - fVar15;
  if ((0.0 <= fVar18) && (fVar13 <= 0.0)) {
    fVar18 = 0.0;
    goto LAB_02e4366c;
  }
  switch(*(undefined4 *)(lVar8 + 0x54)) {
  case 0:
    fVar14 = *(float *)(lVar8 + 0x44);
    fVar18 = fVar13;
    fVar16 = fVar14;
    if (fVar13 <= fVar14) {
      fVar16 = fVar13;
    }
    goto LAB_02e43554;
  case 1:
    fVar14 = *(float *)(lVar8 + 0x44);
    fVar16 = fVar14 + *(float *)(lVar8 + 0x48);
    fVar18 = fVar13 - fVar16 * (float)(int)(fVar13 / fVar16);
    if (fVar18 <= fVar16) {
      fVar16 = fVar18;
    }
LAB_02e43554:
    fVar13 = fVar16;
    if (fVar18 < 0.0) {
      fVar13 = 0.0;
    }
    *(float *)(lVar8 + 0x78) = fVar15 + fVar13;
    break;
  case 2:
    fVar14 = *(float *)(lVar8 + 0x44);
    fVar18 = fVar14 + fVar14 + *(float *)(lVar8 + 0x48);
    if (fVar13 <= fVar18) {
      fVar18 = fVar13;
    }
    fVar16 = fVar14 + *(float *)(lVar8 + 0x48) * 0.5;
    if (fVar13 < 0.0) {
      fVar18 = 0.0;
    }
    fVar13 = fVar16 + fVar16;
    *(float *)(lVar8 + 0x78) = fVar15 + fVar18;
    fVar18 = fVar18 - fVar13 * (float)(int)(fVar18 / fVar13);
    if (fVar18 <= fVar13) {
      fVar13 = fVar18;
    }
    if (fVar18 < 0.0) {
      fVar13 = 0.0;
    }
    fVar13 = fVar16 - ABS(fVar13 - fVar16);
    break;
  case 3:
    fVar14 = *(float *)(lVar8 + 0x44);
    fVar17 = *(float *)(lVar8 + 0x48);
    fVar18 = fVar14 + fVar17 + fVar14 + fVar17;
    fVar16 = fVar13 - fVar18 * (float)(int)(fVar13 / fVar18);
    if (fVar16 <= fVar18) {
      fVar18 = fVar16;
    }
    fVar13 = 0.0;
    if (fVar16 < 0.0) {
      fVar18 = 0.0;
    }
    *(float *)(lVar8 + 0x78) = fVar15 + fVar18;
    if (fVar18 < fVar14 + fVar14 + fVar17) {
      fVar13 = fVar14 + fVar17 * 0.5;
      fVar15 = fVar13 + fVar13;
      fVar18 = fVar18 - fVar15 * (float)(int)(fVar18 / fVar15);
      if (fVar18 <= fVar15) {
        fVar15 = fVar18;
      }
      if (fVar18 < 0.0) {
        fVar15 = 0.0;
      }
      fVar13 = fVar13 - ABS(fVar15 - fVar13);
      break;
    }
    goto LAB_02e43660;
  default:
    fVar14 = *(float *)(lVar8 + 0x44);
  }
  fVar18 = 0.0;
  if (0.0 <= fVar13) {
LAB_02e43660:
    fVar18 = fVar14;
    if (fVar13 <= fVar14) {
      fVar18 = fVar13;
    }
  }
  fVar18 = fVar18 / fVar14;
LAB_02e4366c:
  Coffee_UIEffects_UIEffectTweener__set_rate_2d42e68(fVar18,lVar8);
  if (((uVar7 & 1) == 0) ||
     (uVar7 = Coffee_UIEffects_UIEffectTweener__get_isTweening_2d43238(lVar8), (uVar7 & 1) != 0)) {
    return;
  }
  lVar8 = *(long *)(lVar8 + 0x60);
  if (lVar8 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if ((bRam000000000648114c & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06098978,0);
    FUN_028c25b8(PTR_DAT_06098980);
    FUN_028c25b8(PTR_DAT_06098988);
    FUN_028c25b8(PTR_DAT_0606da70);
    bRam000000000648114c = 1;
  }
  lVar9 = UnityEngine_Events_UnityEventBase__PrepareInvoke_587b654(lVar8);
  puVar5 = PTR_DAT_06098988;
  puVar4 = PTR_DAT_06098978;
  puVar3 = PTR_DAT_0606da70;
  if (lVar9 == 0) {
LAB_0597bb04:
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  if (0 < *(int *)(lVar9 + 0x18)) {
    iVar11 = 0;
    plVar1 = (long *)(lVar8 + 0x28);
    do {
      plVar10 = (long *)System_Collections_Generic_List_object___get_Item_35b3520
                                  (lVar9,iVar11,*(undefined8 *)puVar5);
      if (plVar10 == (long *)0x0) {
LAB_0597ba44:
        plVar10 = (long *)System_Collections_Generic_List_object___get_Item_35b3520
                                    (lVar9,iVar11,*(undefined8 *)puVar5);
        if (plVar10 != (long *)0x0) {
          lVar8 = *(long *)puVar4;
          bVar2 = *(byte *)(lVar8 + 0x130);
          if ((bVar2 <= *(byte *)(*plVar10 + 0x130)) &&
             (*(long *)(*(long *)(*plVar10 + 200) + (ulong)bVar2 * 8 + -8) == lVar8))
          goto LAB_0597bad8;
        }
        plVar10 = (long *)System_Collections_Generic_List_object___get_Item_35b3520
                                    (lVar9,iVar11,*(undefined8 *)puVar5);
        if (*plVar1 == 0) {
          lVar8 = FUN_028c269c(*(undefined8 *)puVar3,0);
          *plVar1 = lVar8;
          thunk_FUN_028d9024(plVar1,lVar8);
        }
        if (plVar10 == (long *)0x0) goto LAB_0597bb04;
        (**(code **)(*plVar10 + 0x178))(plVar10,*plVar1,*(undefined8 *)(*plVar10 + 0x180));
      }
      else {
        lVar8 = *(long *)puVar4;
        bVar2 = *(byte *)(lVar8 + 0x130);
        if ((*(byte *)(*plVar10 + 0x130) < bVar2) ||
           (*(long *)(*(long *)(*plVar10 + 200) + (ulong)bVar2 * 8 + -8) != lVar8))
        goto LAB_0597ba44;
LAB_0597bad8:
        UnityEngine_Events_InvokableCall__Invoke_5879b04(plVar10,0);
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 < *(int *)(lVar9 + 0x18));
  }
  return;
}

