/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.LiveEventSystem$$ParseCalendar
void _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__ParseCalendar (_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem_o* __this, System_String_o* calendarData, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.LiveEvents.Scripts.LiveEventSystem$$ParseCalendar
   void _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__ParseCalendar
   (_GameCore_Modules_LiveEvents_Scripts_LiveEventSystem_o* __this, System_String_o* calendarData,
   const MethodInfo* method); */

void _GameCore_Modules_LiveEvents_Scripts_LiveEventSystem__ParseCalendar_2ae811c
               (long param_1,undefined8 param_2)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long *plVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  int *piVar14;
  undefined8 uVar15;
  undefined8 uStack_88;
  undefined8 uStack_80;
  long lStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  long lStack_60;
  
  if ((bRam000000000646e869 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0607d4c8);
    FUN_028c25b8(PTR_DAT_06070ee8);
    bRam000000000646e869 = 1;
  }
  uVar8 = System_String__IsNullOrEmpty_4d38190(param_2,0);
  puVar3 = PTR_DAT_0607d4c8;
  puVar2 = PTR_DAT_06070ee8;
  if ((uVar8 & 1) != 0) {
    return;
  }
  uVar9 = _GameCore_Scripts_Utilities_GZipConverter__Decompress_2d01298(param_2,0);
  uVar15 = *(undefined8 *)(param_1 + 0x50);
  if (*(int *)(*(long *)puVar2 + 0xe0) == 0) {
    FUN_028c272c(*(long *)puVar2);
  }
  lVar10 = Newtonsoft_Json_JsonConvert__DeserializeObject_object__3165c74
                     (uVar9,uVar15,*(undefined8 *)puVar3);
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
  if ((lVar10 != 0) && (*(long *)(lVar10 + 0x18) != 0)) {
    uStack_88 = 0;
    System_Nullable_int____ctor_37d569c
              (&uStack_88,*(undefined4 *)(*(long *)(lVar10 + 0x18) + 0x18),
               *(undefined8 *)PTR_DAT_0606d978);
    if (((char)uStack_88 != '\0') && (0 < uStack_88._4_4_)) {
      if (*(long *)(lVar10 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_028c284c();
      }
      System_Collections_Generic_List_object___GetEnumerator_35b4388
                (&uStack_88,*(long *)(lVar10 + 0x18),*(undefined8 *)PTR_DAT_0607d328);
      puVar5 = PTR_DAT_0607d330;
      puVar4 = PTR_DAT_0607d320;
      puVar3 = PTR_DAT_0607d318;
      puVar2 = PTR_DAT_0607d308;
      uStack_68 = uStack_80;
      uStack_70 = uStack_88;
      lStack_60 = lStack_78;
LAB_02be5ef8:
      uVar8 = System_Collections_Generic_List_Enumerator_object___MoveNext_48690fc
                        (&uStack_70,*(undefined8 *)puVar2);
      lVar10 = lStack_60;
      if ((uVar8 & 1) != 0) {
        if (lStack_60 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        *(undefined1 *)(lStack_60 + 0x24) = 1;
        plVar6 = (long *)thunk_FUN_0287a254(lStack_60,*(undefined8 *)puVar3);
        if (plVar6 != (long *)0x0) {
          lVar12 = *plVar6;
          lVar11 = *(long *)puVar3;
          uVar8 = (ulong)*(ushort *)(lVar12 + 0x12e);
          if (uVar8 != 0) {
            piVar14 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
            do {
              if (*(long *)(piVar14 + -2) == lVar11) {
                puVar7 = (undefined8 *)(lVar12 + (long)(*piVar14 + 2) * 0x10 + 0x138);
                goto LAB_02be5f78;
              }
              uVar8 = uVar8 - 1;
              piVar14 = piVar14 + 4;
            } while (uVar8 != 0);
          }
          puVar7 = (undefined8 *)FUN_028afe54(plVar6,lVar11,2);
LAB_02be5f78:
          uVar8 = (*(code *)*puVar7)(plVar6,puVar7[1]);
          if ((uVar8 & 1) != 0) {
            if (*(long *)(param_1 + 0x38) == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_028c284c();
            }
            System_Collections_Generic_List_object___Insert_35b4640
                      (*(long *)(param_1 + 0x38),0,lVar10,*(undefined8 *)puVar5);
            goto LAB_02be5ef8;
          }
        }
        lVar11 = *(long *)(param_1 + 0x38);
        if (lVar11 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        lVar12 = *(long *)(lVar11 + 0x10);
        lVar13 = *(long *)puVar4;
        *(int *)(lVar11 + 0x1c) = *(int *)(lVar11 + 0x1c) + 1;
        if (lVar12 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_028c284c();
        }
        uVar1 = *(uint *)(lVar11 + 0x18);
        if (uVar1 < *(uint *)(lVar12 + 0x18)) {
          *(uint *)(lVar11 + 0x18) = uVar1 + 1;
          plVar6 = (long *)(lVar12 + (long)(int)uVar1 * 8 + 0x20);
          *plVar6 = lVar10;
          thunk_FUN_028d9024(plVar6,lVar10);
        }
        else {
          System_Collections_Generic_List_object___AddWithResize_35b37f0
                    (lVar11,lVar10,
                     *(undefined8 *)(*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x70));
        }
        goto LAB_02be5ef8;
      }
      System_Collections_Generic_List_Enumerator_object___Dispose_48690f8
                (&uStack_70,*(undefined8 *)PTR_DAT_0607d300);
    }
  }
  return;
}

