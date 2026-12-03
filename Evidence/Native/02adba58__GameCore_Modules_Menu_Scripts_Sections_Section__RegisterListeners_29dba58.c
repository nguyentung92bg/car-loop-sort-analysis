/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Section$$RegisterListeners
void _GameCore_Modules_Menu_Scripts_Sections_Section__RegisterListeners (_GameCore_Modules_Menu_Scripts_Sections_Section_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Menu.Scripts.Sections.Section$$RegisterListeners
   void _GameCore_Modules_Menu_Scripts_Sections_Section__RegisterListeners
   (_GameCore_Modules_Menu_Scripts_Sections_Section_o* __this, const MethodInfo* method); */

void _GameCore_Modules_Menu_Scripts_Sections_Section__RegisterListeners_29dba58(long *param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined8 uVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  
  if ((bRam000000000646dfd0 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06078630);
    FUN_028c25b8(PTR_DAT_06078638);
    bRam000000000646dfd0 = 1;
  }
  puVar4 = PTR_DAT_06078638;
  if (param_1[6] != 0) {
    plVar7 = (long *)(param_1[6] + 0x38);
    lVar8 = *plVar7;
    uVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06078638);
    System_Action_Int32Enum__Int32Enum____ctor_37a2018
              (uVar5,param_1,*(undefined8 *)(*param_1 + 0x1d0),0);
    lVar8 = System_Delegate__Combine_4ef94a4(lVar8,uVar5,0);
    if (lVar8 == 0) {
      lVar6 = 0;
      *plVar7 = 0;
    }
    else {
      uVar5 = *(undefined8 *)puVar4;
      lVar6 = thunk_FUN_0287a254(lVar8,uVar5);
      if (lVar6 == 0) {
LAB_02adbb0c:
                    /* WARNING: Subroutine does not return */
        FUN_028c2bcc(lVar8,uVar5);
      }
      *plVar7 = lVar6;
      uVar5 = *(undefined8 *)puVar4;
      lVar6 = thunk_FUN_0287a254(lVar8,uVar5);
      if (lVar6 == 0) goto LAB_02adbb0c;
    }
    thunk_FUN_028d9024(plVar7,lVar6);
    puVar4 = PTR_DAT_06078630;
    if (param_1[6] != 0) {
      plVar7 = (long *)(param_1[6] + 0x40);
      lVar8 = *plVar7;
      uVar5 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_06078630);
      System_Action_Int32Enum____ctor_3688300(uVar5,param_1,*(undefined8 *)(*param_1 + 0x1e0),0);
      lVar8 = System_Delegate__Combine_4ef94a4(lVar8,uVar5,0);
      if (lVar8 != 0) {
        uVar5 = *(undefined8 *)puVar4;
        lVar6 = thunk_FUN_0287a254(lVar8,uVar5);
        if (lVar6 != 0) {
          *plVar7 = lVar6;
          uVar5 = *(undefined8 *)puVar4;
          lVar6 = thunk_FUN_0287a254(lVar8,uVar5);
          if (lVar6 != 0) goto code_r0x028c2564;
        }
                    /* WARNING: Subroutine does not return */
        FUN_028c2bcc(lVar8,uVar5);
      }
      *plVar7 = 0;
code_r0x028c2564:
      if (iRam0000000006698fc8 != 0) {
        puVar1 = (ulong *)(((ulong)plVar7 >> 0x12 & 0x7fff) * 8 + 0x64ccfa0);
        do {
          cVar2 = '\x01';
          bVar3 = (bool)ExclusiveMonitorPass(puVar1,0x10);
          if (bVar3) {
            *puVar1 = *puVar1 | 1L << ((ulong)plVar7 >> 0xc & 0x3f);
            cVar2 = ExclusiveMonitorsStatus();
          }
        } while (cVar2 != '\0');
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

