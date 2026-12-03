/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.UI.GrandLeagueButton$$OnSpawn
void _GameCore_Modules_GrandMode_Scripts_UI_GrandLeagueButton__OnSpawn (_GameCore_Modules_GrandMode_Scripts_UI_GrandLeagueButton_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.GrandMode.Scripts.UI.GrandLeagueButton$$OnSpawn
   void _GameCore_Modules_GrandMode_Scripts_UI_GrandLeagueButton__OnSpawn
   (_GameCore_Modules_GrandMode_Scripts_UI_GrandLeagueButton_o* __this, const MethodInfo* method);
    */

void _GameCore_Modules_GrandMode_Scripts_UI_GrandLeagueButton__OnSpawn_2b7a420(long *param_1)

{
  ulong *puVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  undefined8 uVar10;
  long *plVar11;
  
  if ((bRam000000000646ed80 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_06073a00);
    FUN_028c25b8(PTR_DAT_06080190);
    FUN_028c25b8(PTR_DAT_060717b8);
    FUN_028c25b8(PTR_DAT_060713b0);
    bRam000000000646ed80 = 1;
  }
  _GameCore_Modules_LiveEvents_Scripts_UI_Button_BaseEventButton__OnSpawn_2aedadc(param_1,0);
  if ((param_1[6] != 0) && (lVar7 = *(long *)(param_1[6] + 0x100), lVar7 != 0)) {
    UnityEngine_Events_UnityEventBase__RemoveAllListeners_587b638(lVar7,0);
    if (param_1[6] != 0) {
      lVar7 = *(long *)(param_1[6] + 0x100);
      uVar8 = thunk_FUN_0287a350(*(undefined8 *)PTR_DAT_060713b0);
                    /* try { // try from 02c7a4c8 to 02d7a5eb has its CatchHandler @ 02c7a4c8
                       catch() { ... } // from try @ 02c7a4c8 with catch @ 02c7a4c8
                       catch() { ... } // from try @ 02c7a618 with catch @ 02c7a4c8
                       catch() { ... } // from try @ 02c7a640 with catch @ 02c7a4c8
                       catch() { ... } // from try @ 02c7a66c with catch @ 02c7a4c8
                       catch() { ... } // from try @ 02c7a6ac with catch @ 02c7a4c8 */
      UnityEngine_Events_UnityAction___ctor_587b6fc
                (uVar8,param_1,*(undefined8 *)(*param_1 + 0x340),0);
      puVar6 = PTR_DAT_06080190;
      puVar5 = PTR_DAT_06073a00;
      puVar4 = PTR_DAT_060717b8;
      if (lVar7 != 0) {
        UnityEngine_Events_UnityEvent__AddListener_587b7cc(lVar7,uVar8,0);
        lVar7 = *(long *)puVar4;
        if (*(int *)(lVar7 + 0xe0) == 0) {
          FUN_028c272c();
          lVar7 = *(long *)puVar4;
        }
        uVar10 = *(undefined8 *)(*(long *)(lVar7 + 0xb8) + 0x68);
        uVar8 = thunk_FUN_0287a350(*(undefined8 *)puVar5);
        System_Action_int__Int32Enum____ctor_37a1d44(uVar8,param_1,*(undefined8 *)puVar6,0);
        lVar7 = System_Delegate__Combine_4ef94a4(uVar10,uVar8,0);
        if (lVar7 == 0) {
          plVar11 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x68);
          *plVar11 = 0;
        }
        else {
          uVar8 = *(undefined8 *)puVar5;
          lVar9 = thunk_FUN_0287a254(lVar7,uVar8);
          if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c2bcc(lVar7,uVar8);
          }
          plVar11 = (long *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x68);
          *plVar11 = lVar9;
          uVar8 = *(undefined8 *)puVar5;
          lVar9 = thunk_FUN_0287a254(lVar7,uVar8);
          if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_028c2bcc(lVar7,uVar8);
          }
        }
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

