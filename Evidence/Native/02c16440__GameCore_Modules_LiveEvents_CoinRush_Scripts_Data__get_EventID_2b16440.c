/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.Data$$get_EventID
System_String_o* _GameCore_Modules_LiveEvents_CoinRush_Scripts_Data__get_EventID (_GameCore_Modules_LiveEvents_CoinRush_Scripts_Data_o* __this, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.CoinRush.Scripts.Data$$get_EventID
   System_String_o* _GameCore_Modules_LiveEvents_CoinRush_Scripts_Data__get_EventID
   (_GameCore_Modules_LiveEvents_CoinRush_Scripts_Data_o* __this, const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_CoinRush_Scripts_Data__get_EventID_2b16440(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  long *plVar8;
  ulong uVar9;
  
  puVar2 = PTR_DAT_06072e90;
  puVar1 = PTR_DAT_0606da70;
  if ((bRam000000000646ea15 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_060743c8);
    FUN_028c25b8(PTR_DAT_06072e90);
    FUN_028c25b8(PTR_DAT_060711c8);
    FUN_028c25b8(PTR_DAT_0606da70);
    FUN_028c25b8(PTR_DAT_0606ed18);
    FUN_028c25b8(PTR_DAT_0607e0b8);
    bRam000000000646ea15 = 1;
  }
  puVar3 = PTR_DAT_0607e0b8;
  plVar4 = (long *)FUN_028c269c(*(undefined8 *)puVar1,3);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c();
  }
  lVar5 = System_DateTime__ToString_4e946d0(param_1 + 0x20,*(undefined8 *)puVar3,0);
  if (plVar4 != (long *)0x0) {
    if ((lVar5 != 0) &&
       (lVar6 = thunk_FUN_0287a254(lVar5,*(undefined8 *)(*plVar4 + 0x40)), lVar6 == 0)) {
LAB_02c165ec:
      uVar7 = thunk_FUN_02887bb8();
                    /* WARNING: Subroutine does not return */
      FUN_028c271c(uVar7,0);
    }
    puVar1 = PTR_DAT_0606ed18;
    if ((int)plVar4[3] != 0) {
      plVar4[4] = lVar5;
      thunk_FUN_028d9024(plVar4 + 4,lVar5);
      lVar5 = *(long *)puVar1;
      if (lVar5 == 0) {
        lVar5 = 0;
      }
      else {
        lVar5 = thunk_FUN_0287a254(lVar5,*(undefined8 *)(*plVar4 + 0x40));
        if (lVar5 == 0) goto LAB_02c165ec;
        lVar5 = *(long *)puVar1;
      }
      if (1 < *(uint *)(plVar4 + 3)) {
        plVar4[5] = lVar5;
        thunk_FUN_028d9024();
        if (*(long *)(param_1 + 0x40) == 0) goto LAB_02c165e8;
        lVar5 = *(long *)(*(long *)(param_1 + 0x40) + 0x60);
        if ((lVar5 != 0) &&
           (lVar6 = thunk_FUN_0287a254(lVar5,*(undefined8 *)(*plVar4 + 0x40)), lVar6 == 0))
        goto LAB_02c165ec;
        puVar1 = PTR_DAT_060711c8;
        if (2 < *(uint *)(plVar4 + 3)) {
          plVar4[6] = lVar5;
          thunk_FUN_028d9024(plVar4 + 6,lVar5);
          if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
            FUN_028c272c();
          }
          puVar1 = PTR_DAT_060711c8;
          if ((bRam000000000646fb40 & 1) == 0) {
            FUN_028c25b8(PTR_DAT_060711c8,0);
            bRam000000000646fb40 = 1;
          }
          if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
            FUN_028c272c();
          }
          lVar5 = _GameCore_Scripts_Utilities_Extensions_Extensions__get_StringBuilder_2d0fc9c();
          if ((lVar5 != 0) &&
             (System_Text_StringBuilder__Clear_4d43fec(lVar5,0), plVar4 != (long *)0x0)) {
            uVar9 = 0;
            while( true ) {
              lVar5 = plVar4[3];
              if (*(int *)(*(long *)puVar1 + 0xe0) == 0) {
                FUN_028c272c();
              }
              plVar8 = (long *)_GameCore_Scripts_Utilities_Extensions_Extensions__get_StringBuilder_2d0fc9c
                                         ();
              if ((long)(int)lVar5 <= (long)uVar9) break;
              if (*(uint *)(plVar4 + 3) <= uVar9) {
                    /* WARNING: Subroutine does not return */
                FUN_028c2854();
              }
              if (plVar8 == (long *)0x0) goto LAB_02e0e880;
              System_Text_StringBuilder__Append_4d4541c(plVar8,plVar4[uVar9 + 4],0);
              uVar9 = uVar9 + 1;
            }
            if (plVar8 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x02e0e878. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (**(code **)(*plVar8 + 0x168))(plVar8,*(undefined8 *)(*plVar8 + 0x170));
              return;
            }
          }
LAB_02e0e880:
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_028c2854();
  }
LAB_02c165e8:
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

