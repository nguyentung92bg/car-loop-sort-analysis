/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.LiveEventSystem$$ParseCalendar
void _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__ParseCalendar (_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem_o* __this, _GameCore_Modules_LiveEvents_Scripts_Configuration_Calendar_o* calendar, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.LiveEventSystem$$ParseCalendar
   void _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__ParseCalendar
   (_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem_o* __this,
   _GameCore_Modules_LiveEvents_Scripts_Configuration_Calendar_o* calendar, const MethodInfo*
   method); */

void _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__ParseCalendar_2ae5dac
               (long param_1,long param_2)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  ulong uVar7;
  long *plVar8;
  undefined8 *puVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  int *piVar13;
  undefined8 uStack_88;
  undefined8 uStack_80;
  long lStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  long lStack_60;
  
  if ((bRam000000000646e86a & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d300);
    FUN_028c25b8(PTR_DAT_0607d308);
    FUN_028c25b8(PTR_DAT_0607d310);
    FUN_028c25b8(PTR_DAT_0607d318);
    FUN_028c25b8(PTR_DAT_0607d320);
    FUN_028c25b8(PTR_DAT_0607d328);
    FUN_028c25b8(PTR_DAT_0607d330);
    FUN_028c25b8(PTR_DAT_0607d338);
    FUN_028c25b8(PTR_DAT_06073898);
    FUN_028c25b8(PTR_DAT_0606d978);
    FUN_028c25b8(PTR_DAT_0606da48);
    bRam000000000646e86a = 1;
  }
  uStack_70 = 0;
  uStack_68 = 0;
  lStack_60 = 0;
  if ((param_2 != 0) && (*(long *)(param_2 + 0x18) != 0)) {
    uStack_88 = 0;
    System_Nullable_int____ctor_37d569c
              (&uStack_88,*(undefined4 *)(*(long *)(param_2 + 0x18) + 0x18),
               *(undefined8 *)PTR_DAT_0606d978);
    if (((char)uStack_88 != '\0') && (0 < uStack_88._4_4_)) {
      if (*(long *)(param_2 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      System_Collections_Generic_List_object___GetEnumerator_35b4388
                (&uStack_88,*(long *)(param_2 + 0x18),*(undefined8 *)PTR_DAT_0607d328);
      puVar5 = PTR_DAT_0607d330;
      puVar4 = PTR_DAT_0607d320;
      puVar3 = PTR_DAT_0607d318;
      puVar2 = PTR_DAT_0607d308;
      uStack_68 = uStack_80;
      uStack_70 = uStack_88;
      lStack_60 = lStack_78;
LAB_02be5ef8:
      uVar7 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                        (&uStack_70,*(undefined8 *)puVar2);
      lVar6 = lStack_60;
      if ((uVar7 & 1) != 0) {
        if (lStack_60 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        *(undefined1 *)(lStack_60 + 0x24) = 1;
        plVar8 = (long *)thunk_FUN_0287a254(lStack_60,*(undefined8 *)puVar3);
        if (plVar8 != (long *)0x0) {
          lVar11 = *plVar8;
          lVar10 = *(long *)puVar3;
          uVar7 = (ulong)*(ushort *)(lVar11 + 0x12e);
          if (uVar7 != 0) {
            piVar13 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
            do {
              if (*(long *)(piVar13 + -2) == lVar10) {
                puVar9 = (undefined8 *)(lVar11 + (long)(*piVar13 + 2) * 0x10 + 0x138);
                goto LAB_02be5f78;
              }
              uVar7 = uVar7 - 1;
              piVar13 = piVar13 + 4;
            } while (uVar7 != 0);
          }
          puVar9 = (undefined8 *)FUN_028afe54(plVar8,lVar10,2);
LAB_02be5f78:
          uVar7 = (*(code *)*puVar9)(plVar8,puVar9[1]);
          if ((uVar7 & 1) != 0) {
            if (*(long *)(param_1 + 0x38) == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            System_Collections_Generic_List_object___Insert_35b4640
                      (*(long *)(param_1 + 0x38),0,lVar6,*(undefined8 *)puVar5);
            goto LAB_02be5ef8;
          }
        }
        lVar10 = *(long *)(param_1 + 0x38);
        if (lVar10 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        lVar11 = *(long *)(lVar10 + 0x10);
        lVar12 = *(long *)puVar4;
        *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
        if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        uVar1 = *(uint *)(lVar10 + 0x18);
        if (uVar1 < *(uint *)(lVar11 + 0x18)) {
          *(uint *)(lVar10 + 0x18) = uVar1 + 1;
          plVar8 = (long *)(lVar11 + (long)(int)uVar1 * 8 + 0x20);
          *plVar8 = lVar6;
          thunk_FUN_028d9024(plVar8,lVar6);
        }
        else {
          System_Collections_Generic_List_object___AddWithResize_35b37f0
                    (lVar10,lVar6,*(undefined8 *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x70)
                    );
        }
        goto LAB_02be5ef8;
      }
      System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                (&uStack_70,*(undefined8 *)PTR_DAT_0607d300);
    }
  }
  return;
}

