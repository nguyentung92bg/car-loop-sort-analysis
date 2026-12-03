/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.CardRequestButton$$OnDestroy
void _GameCore_Modules_Menu_Scripts_Sections_Team_CardRequestButton__OnDestroy (_GameCore_Modules_Menu_Scripts_Sections_Team_CardRequestButton_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Team.CardRequestButton$$OnDestroy
   void _GameCore_Modules_Menu_Scripts_Sections_Team_CardRequestButton__OnDestroy
   (_GameCore_Modules_Menu_Scripts_Sections_Team_CardRequestButton_o* __this, const MethodInfo*
   method); */

void _GameCore_Modules_Menu_Scripts_Sections_Team_CardRequestButton__OnDestroy_29ddc00
               (undefined8 param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  long *plVar11;
  
  puVar4 = PTR_DAT_060727c8;
  if ((bRam000000000646dfe7 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060739e8);
    FUN_028c25b8(PTR_DAT_060786d0);
    FUN_028c25b8(PTR_DAT_060786d8);
    FUN_028c25b8(PTR_DAT_060786e0);
    FUN_028c25b8(PTR_DAT_060727d8);
    FUN_028c25b8(PTR_DAT_060727c8);
    bRam000000000646dfe7 = 1;
  }
  if (*(int *)(*(long *)puVar4 + 0xe0) == 0) {
    FUN_028c272c();
  }
  if (cRam000000000646d882 == '\0') {
    FUN_028c25b8(PTR_DAT_060727c8);
    cRam000000000646d882 = '\x01';
  }
  lVar8 = *(long *)puVar4;
  if (*(int *)(lVar8 + 0xe0) == 0) {
    FUN_028c272c();
    lVar8 = *(long *)puVar4;
  }
  puVar5 = PTR_DAT_060727d8;
  lVar8 = *(long *)(*(long *)(lVar8 + 0xb8) + 0x48);
  if (lVar8 != 0) {
    lVar8 = System_Lazy_object___get_Value_34b5d60(lVar8,*(undefined8 *)PTR_DAT_060727d8);
    puVar7 = PTR_DAT_060786e0;
    puVar6 = PTR_DAT_060786d0;
    if (lVar8 != 0) {
      plVar11 = (long *)(lVar8 + 0x58);
      lVar8 = *plVar11;
      uVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060786d0);
      System_Action_Int32Enum____ctor_3688300(uVar9,param_1,*(undefined8 *)puVar7,0);
      lVar8 = System_Delegate__Remove_4ef969c(lVar8,uVar9,0);
      if (lVar8 == 0) {
        lVar10 = 0;
        *plVar11 = 0;
      }
      else {
        uVar9 = *(undefined8 *)puVar6;
        lVar10 = thunk_FUN_0287a254(lVar8,uVar9);
        if (lVar10 == 0) {
LAB_02addd58:
                    /* WARNING: Subroutine does not return */
          FUN_028c2bcc(lVar8,uVar9);
        }
        *plVar11 = lVar10;
        uVar9 = *(undefined8 *)puVar6;
        lVar10 = thunk_FUN_0287a254(lVar8,uVar9);
        if (lVar10 == 0) goto LAB_02addd58;
      }
      thunk_FUN_028d9024(plVar11,lVar10);
      if (cRam000000000646d882 == '\0') {
        FUN_028c25b8(PTR_DAT_060727c8);
        cRam000000000646d882 = '\x01';
      }
      lVar8 = *(long *)puVar4;
      if (*(int *)(lVar8 + 0xe0) == 0) {
        FUN_028c272c();
        lVar8 = *(long *)puVar4;
      }
      lVar8 = *(long *)(*(long *)(lVar8 + 0xb8) + 0x48);
      if ((lVar8 != 0) &&
         (lVar8 = System_Lazy_object___get_Value_34b5d60(lVar8,*(undefined8 *)puVar5),
         puVar5 = PTR_DAT_060786d8, puVar4 = PTR_DAT_060739e8, lVar8 != 0)) {
        plVar11 = (long *)(lVar8 + 0x50);
        lVar8 = *plVar11;
        uVar9 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060739e8);
        System_Action_float____ctor_368a270(uVar9,param_1,*(undefined8 *)puVar5,0);
        lVar8 = System_Delegate__Remove_4ef969c(lVar8,uVar9,0);
        if (lVar8 != 0) {
          uVar9 = *(undefined8 *)puVar4;
          lVar10 = thunk_FUN_0287a254(lVar8,uVar9);
          if (lVar10 != 0) {
            *plVar11 = lVar10;
            uVar9 = *(undefined8 *)puVar4;
            lVar10 = thunk_FUN_0287a254(lVar8,uVar9);
            if (lVar10 != 0) goto code_r0x028c2564;
          }
                    /* WARNING: Subroutine does not return */
          FUN_028c2bcc(lVar8,uVar9);
        }
        *plVar11 = 0;
code_r0x028c2564:
        if (iRam0000000006698fc8 != 0) {
          puVar1 = (ulong *)(((ulong)plVar11 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
          do {
            cVar2 = '\x01';
            bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
            if (bVar3) {
              *puVar1 = *puVar1 | 1L << ((ulong)plVar11 >> 0xc & 0x3f);
              cVar2 = ExclusiveMonitorsStatus();
            }
          } while (cVar2 != '\0');
        }
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

