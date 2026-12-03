/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Extensions$$IsSupported
bool _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__IsSupported (ElephantSocial_Chat_Model_ChatMessage_o* message, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Extensions$$IsSupported
   bool _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__IsSupported
   (ElephantSocial_Chat_Model_ChatMessage_o* message, const MethodInfo* method); */

undefined8
_GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions__IsSupported_2a08828(long param_1)

{
  uint uVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  ulong uVar12;
  int *piVar13;
  long *plVar14;
  uint uVar15;
  int iVar16;
  
  if ((bRam000000000646e163 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060796d8);
    FUN_028c25b8(PTR_DAT_06079748);
    bRam000000000646e163 = 1;
  }
  puVar2 = PTR_DAT_060796d8;
  if (param_1 == 0) {
    return 0;
  }
  lVar4 = *(long *)PTR_DAT_060796d8;
  if (*(int *)(lVar4 + 0xe0) == 0) {
    FUN_028c272c();
    lVar4 = *(long *)puVar2;
  }
  lVar4 = **(long **)(lVar4 + 0xb8);
  uVar5 = System_Object__GetType_4ef697c(param_1,0);
  if (lVar4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_028c284c();
  }
  lVar8 = *(long *)PTR_DAT_06079748;
  if (*(long *)(lVar4 + 0x10) != 0) {
    iVar3 = System_Collections_Generic_HashSet_object___InternalGetHashCode_4ad663c
                      (lVar4,uVar5,*(undefined8 *)(*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0xb0)
                      );
    lVar9 = *(long *)(lVar4 + 0x10);
    if (lVar9 == 0) {
LAB_04bd42a8:
                    /* WARNING: Subroutine does not return */
      FUN_028c284c();
    }
    uVar15 = *(uint *)(lVar9 + 0x18);
    iVar16 = 0;
    if (uVar15 != 0) {
      iVar16 = iVar3 / (int)uVar15;
    }
    uVar1 = iVar3 - iVar16 * uVar15;
    if (uVar15 <= uVar1) {
LAB_04bd4268:
                    /* WARNING: Subroutine does not return */
      FUN_028c2854();
    }
    uVar15 = *(int *)(lVar9 + (long)(int)uVar1 * 4 + 0x20) - 1;
    if (-1 < (int)uVar15) {
      lVar9 = *(long *)(lVar4 + 0x18);
      if (lVar9 == 0) goto LAB_04bd42a8;
      uVar10 = *(undefined8 *)(lVar9 + 0x18);
      iVar16 = 0;
      do {
        if ((uint)uVar10 <= uVar15) goto LAB_04bd4268;
        if (*(int *)(lVar9 + (ulong)uVar15 * 0x10 + 0x20) == iVar3) {
          plVar14 = *(long **)(lVar4 + 0x30);
          if (plVar14 == (long *)0x0) goto LAB_04bd42a8;
          lVar7 = *(long *)(*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0x20);
          uVar10 = *(undefined8 *)(lVar9 + (ulong)uVar15 * 0x10 + 0x28);
          if ((*(byte *)(lVar7 + 0x135) & 1) == 0) {
            lVar7 = FUN_028afd50(lVar7);
          }
          lVar11 = *plVar14;
          uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
          if (uVar12 != 0) {
            piVar13 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
            do {
              if (*(long *)(piVar13 + -2) == lVar7) {
                puVar6 = (undefined8 *)(lVar11 + (long)*piVar13 * 0x10 + 0x138);
                goto LAB_04bd4204;
              }
              uVar12 = uVar12 - 1;
              piVar13 = piVar13 + 4;
            } while (uVar12 != 0);
          }
          puVar6 = (undefined8 *)FUN_028afe54(plVar14,lVar7,0);
LAB_04bd4204:
          uVar12 = (*(code *)*puVar6)(plVar14,uVar10,uVar5,puVar6[1]);
          if ((uVar12 & 1) != 0) {
            return 1;
          }
          uVar10 = *(undefined8 *)(lVar9 + 0x18);
        }
        if ((int)(uint)uVar10 <= iVar16) {
          thunk_FUN_0284d920(PTR_DAT_060857b0);
          uVar5 = thunk_FUN_0287a350();
          uVar10 = thunk_FUN_0284d920(PTR_DAT_0609a148);
          System_InvalidOperationException___ctor_4eb2a5c(uVar5,uVar10,0);
                    /* WARNING: Subroutine does not return */
          FUN_028c271c(uVar5,lVar8);
        }
        if ((uint)uVar10 <= uVar15) goto LAB_04bd4268;
        uVar15 = *(uint *)(lVar9 + (ulong)uVar15 * 0x10 + 0x24);
        iVar16 = iVar16 + 1;
      } while (-1 < (int)uVar15);
    }
  }
  return 0;
}

