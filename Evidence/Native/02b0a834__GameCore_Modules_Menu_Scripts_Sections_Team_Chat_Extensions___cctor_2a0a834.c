/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Extensions$$.cctor
void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions___cctor (const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.Chat.Extensions$$.cctor
   void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions___cctor (const MethodInfo*
   method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_Chat_Extensions___cctor_2a0a834(void)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined *puVar12;
  undefined *puVar13;
  long lVar14;
  ulong uVar15;
  undefined8 uVar16;
  
  puVar7 = PTR_DAT_06079840;
  puVar6 = PTR_DAT_06079838;
  puVar5 = PTR_DAT_06079830;
  puVar4 = PTR_DAT_0606ecf8;
  if ((bRam000000000646e178 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060796d8);
    FUN_028c25b8(PTR_DAT_06079848);
    FUN_028c25b8(PTR_DAT_06079838);
    FUN_028c25b8(PTR_DAT_06079830);
    FUN_028c25b8(PTR_DAT_06079850);
    FUN_028c25b8(PTR_DAT_06079858);
    FUN_028c25b8(PTR_DAT_06079860);
    FUN_028c25b8(PTR_DAT_06079868);
    FUN_028c25b8(PTR_DAT_06079870);
    FUN_028c25b8(PTR_DAT_06079878);
    FUN_028c25b8(PTR_DAT_06079880);
    FUN_028c25b8(PTR_DAT_06079888);
    FUN_028c25b8(PTR_DAT_06079890);
    FUN_028c25b8(PTR_DAT_06079898);
    FUN_028c25b8(PTR_DAT_06079840);
    FUN_028c25b8(PTR_DAT_0606ecf8);
    bRam000000000646e178 = 1;
  }
  lVar14 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
  System_Collections_Generic_HashSet_object____ctor_4ad3a00(lVar14,*(undefined8 *)puVar6);
  uVar16 = *(undefined8 *)puVar7;
  if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
    FUN_028c272c();
  }
  uVar16 = System_Type__GetTypeFromHandle_4ec1964(uVar16,0);
  puVar13 = PTR_DAT_06079898;
  puVar12 = PTR_DAT_06079890;
  puVar11 = PTR_DAT_06079888;
  puVar10 = PTR_DAT_06079878;
  puVar9 = PTR_DAT_06079870;
  puVar8 = PTR_DAT_06079860;
  puVar7 = PTR_DAT_06079858;
  puVar6 = PTR_DAT_06079850;
  puVar5 = PTR_DAT_06079848;
  puVar4 = PTR_DAT_060796d8;
  if (lVar14 != 0) {
    System_Collections_Generic_HashSet_object___Add_4ad4be4
              (lVar14,uVar16,*(undefined8 *)PTR_DAT_06079848);
    uVar16 = System_Type__GetTypeFromHandle_4ec1964(*(undefined8 *)puVar6,0);
    System_Collections_Generic_HashSet_object___Add_4ad4be4(lVar14,uVar16,*(undefined8 *)puVar5);
    uVar16 = System_Type__GetTypeFromHandle_4ec1964(*(undefined8 *)puVar12,0);
    System_Collections_Generic_HashSet_object___Add_4ad4be4(lVar14,uVar16,*(undefined8 *)puVar5);
    uVar16 = System_Type__GetTypeFromHandle_4ec1964(*(undefined8 *)puVar11,0);
    System_Collections_Generic_HashSet_object___Add_4ad4be4(lVar14,uVar16,*(undefined8 *)puVar5);
    uVar16 = System_Type__GetTypeFromHandle_4ec1964(*(undefined8 *)puVar13,0);
    System_Collections_Generic_HashSet_object___Add_4ad4be4(lVar14,uVar16,*(undefined8 *)puVar5);
    uVar16 = System_Type__GetTypeFromHandle_4ec1964(*(undefined8 *)puVar10,0);
    System_Collections_Generic_HashSet_object___Add_4ad4be4(lVar14,uVar16,*(undefined8 *)puVar5);
    uVar16 = System_Type__GetTypeFromHandle_4ec1964(*(undefined8 *)puVar9,0);
    System_Collections_Generic_HashSet_object___Add_4ad4be4(lVar14,uVar16,*(undefined8 *)puVar5);
    uVar16 = System_Type__GetTypeFromHandle_4ec1964(*(undefined8 *)puVar7,0);
    System_Collections_Generic_HashSet_object___Add_4ad4be4(lVar14,uVar16,*(undefined8 *)puVar5);
    uVar16 = System_Type__GetTypeFromHandle_4ec1964(*(undefined8 *)puVar8,0);
    System_Collections_Generic_HashSet_object___Add_4ad4be4(lVar14,uVar16,*(undefined8 *)puVar5);
    uVar16 = System_Type__GetTypeFromHandle_4ec1964(*(undefined8 *)PTR_DAT_06079868,0);
    System_Collections_Generic_HashSet_object___Add_4ad4be4(lVar14,uVar16,*(undefined8 *)puVar5);
    uVar16 = System_Type__GetTypeFromHandle_4ec1964(*(undefined8 *)PTR_DAT_06079880,0);
    System_Collections_Generic_HashSet_object___Add_4ad4be4(lVar14,uVar16,*(undefined8 *)puVar5);
    **(long **)(*(long *)puVar4 + 0xb8) = lVar14;
    uVar15 = *(ulong *)(*(long *)puVar4 + 0xb8);
    if (iRam0000000006698fc8 != 0) {
      puVar1 = (ulong *)((uVar15 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
      do {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
        if (bVar3) {
          *puVar1 = *puVar1 | 1L << (uVar15 >> 0xc & 0x3f);
          cVar2 = ExclusiveMonitorsStatus();
        }
      } while (cVar2 != '\0');
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

