/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.UI.TutorialsUIController$$AddBoundsCorners
void _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController__AddBoundsCorners (_GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController_o* __this, UnityEngine_Bounds_o bounds, System_Collections_Generic_List_Vector3__o* worldPoints, const MethodInfo* method);
Native pseudo-C; inferred types require review. */


/* IL2CPP: _GameCore.Modules.Tutorials.Scripts.UI.TutorialsUIController$$AddBoundsCorners
   void _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController__AddBoundsCorners
   (_GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController_o* __this, UnityEngine_Bounds_o
   bounds, System_Collections_Generic_List_Vector3__o* worldPoints, const MethodInfo* method); */

void _GameCore_Modules_Tutorials_Scripts_UI_TutorialsUIController__AddBoundsCorners_29ae760
               (undefined8 param_1,float *param_2,long param_3)

{
  uint uVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  if ((bRam000000000646de44 & 1) == 0) {
    FUN_028c25b8(PTR_DAT_0606f930);
    bRam000000000646de44 = 1;
  }
  puVar2 = PTR_DAT_0606f930;
  if (param_3 != 0) {
    fVar5 = *param_2;
    fVar9 = param_2[1];
    fVar7 = param_2[2];
    fVar12 = param_2[3];
    fVar13 = param_2[4];
    fVar11 = param_2[5];
    lVar3 = *(long *)(param_3 + 0x10);
    lVar4 = *(long *)PTR_DAT_0606f930;
    *(int *)(param_3 + 0x1c) = *(int *)(param_3 + 0x1c) + 1;
    if (lVar3 != 0) {
      uVar1 = *(uint *)(param_3 + 0x18);
      fVar10 = fVar5 - fVar12;
      fVar8 = fVar9 - fVar13;
      fVar6 = fVar7 - fVar11;
      if (uVar1 < *(uint *)(lVar3 + 0x18)) {
        lVar3 = lVar3 + (long)(int)uVar1 * 0xc;
        *(uint *)(param_3 + 0x18) = uVar1 + 1;
        *(float *)(lVar3 + 0x20) = fVar10;
        *(float *)(lVar3 + 0x24) = fVar8;
        *(float *)(lVar3 + 0x28) = fVar6;
      }
      else {
        System_Collections_Generic_List_Vector3___AddWithResize_362e108
                  (fVar10,fVar8,fVar6,param_3,
                   *(undefined8 *)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
      }
      lVar4 = *(long *)(param_3 + 0x10);
      lVar3 = *(long *)puVar2;
      *(int *)(param_3 + 0x1c) = *(int *)(param_3 + 0x1c) + 1;
      if (lVar4 != 0) {
        uVar1 = *(uint *)(param_3 + 0x18);
        fVar7 = fVar7 + fVar11;
        if (uVar1 < *(uint *)(lVar4 + 0x18)) {
          *(uint *)(param_3 + 0x18) = uVar1 + 1;
          lVar4 = lVar4 + (long)(int)uVar1 * 0xc;
          *(float *)(lVar4 + 0x20) = fVar10;
          *(float *)(lVar4 + 0x24) = fVar8;
          *(float *)(lVar4 + 0x28) = fVar7;
        }
        else {
          System_Collections_Generic_List_Vector3___AddWithResize_362e108
                    (fVar10,fVar8,fVar7,param_3,
                     *(undefined8 *)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x70));
        }
        lVar3 = *(long *)(param_3 + 0x10);
        lVar4 = *(long *)puVar2;
        *(int *)(param_3 + 0x1c) = *(int *)(param_3 + 0x1c) + 1;
        if (lVar3 != 0) {
          uVar1 = *(uint *)(param_3 + 0x18);
          fVar9 = fVar9 + fVar13;
          if (uVar1 < *(uint *)(lVar3 + 0x18)) {
            lVar3 = lVar3 + (long)(int)uVar1 * 0xc;
            *(uint *)(param_3 + 0x18) = uVar1 + 1;
            *(float *)(lVar3 + 0x20) = fVar10;
            *(float *)(lVar3 + 0x24) = fVar9;
            *(float *)(lVar3 + 0x28) = fVar6;
          }
          else {
            System_Collections_Generic_List_Vector3___AddWithResize_362e108
                      (fVar10,fVar9,fVar6,param_3,
                       *(undefined8 *)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
          }
          lVar4 = *(long *)(param_3 + 0x10);
          lVar3 = *(long *)puVar2;
          *(int *)(param_3 + 0x1c) = *(int *)(param_3 + 0x1c) + 1;
          if (lVar4 != 0) {
            uVar1 = *(uint *)(param_3 + 0x18);
            if (uVar1 < *(uint *)(lVar4 + 0x18)) {
              *(uint *)(param_3 + 0x18) = uVar1 + 1;
              lVar4 = lVar4 + (long)(int)uVar1 * 0xc;
              *(float *)(lVar4 + 0x20) = fVar10;
              *(float *)(lVar4 + 0x24) = fVar9;
              *(float *)(lVar4 + 0x28) = fVar7;
            }
            else {
              System_Collections_Generic_List_Vector3___AddWithResize_362e108
                        (fVar10,fVar9,fVar7,param_3,
                         *(undefined8 *)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x70));
            }
            lVar3 = *(long *)(param_3 + 0x10);
            lVar4 = *(long *)puVar2;
            *(int *)(param_3 + 0x1c) = *(int *)(param_3 + 0x1c) + 1;
            if (lVar3 != 0) {
              uVar1 = *(uint *)(param_3 + 0x18);
              fVar5 = fVar5 + fVar12;
              if (uVar1 < *(uint *)(lVar3 + 0x18)) {
                lVar3 = lVar3 + (long)(int)uVar1 * 0xc;
                *(uint *)(param_3 + 0x18) = uVar1 + 1;
                *(float *)(lVar3 + 0x20) = fVar5;
                *(float *)(lVar3 + 0x24) = fVar8;
                *(float *)(lVar3 + 0x28) = fVar6;
              }
              else {
                System_Collections_Generic_List_Vector3___AddWithResize_362e108
                          (fVar5,fVar8,fVar6,param_3,
                           *(undefined8 *)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
              }
              lVar4 = *(long *)(param_3 + 0x10);
              lVar3 = *(long *)puVar2;
              *(int *)(param_3 + 0x1c) = *(int *)(param_3 + 0x1c) + 1;
              if (lVar4 != 0) {
                uVar1 = *(uint *)(param_3 + 0x18);
                if (uVar1 < *(uint *)(lVar4 + 0x18)) {
                  *(uint *)(param_3 + 0x18) = uVar1 + 1;
                  lVar4 = lVar4 + (long)(int)uVar1 * 0xc;
                  *(float *)(lVar4 + 0x20) = fVar5;
                  *(float *)(lVar4 + 0x24) = fVar8;
                  *(float *)(lVar4 + 0x28) = fVar7;
                }
                else {
                  System_Collections_Generic_List_Vector3___AddWithResize_362e108
                            (fVar5,fVar8,fVar7,param_3,
                             *(undefined8 *)(*(long *)(*(long *)(lVar3 + 0x20) + 0xc0) + 0x70));
                }
                lVar3 = *(long *)(param_3 + 0x10);
                lVar4 = *(long *)puVar2;
                *(int *)(param_3 + 0x1c) = *(int *)(param_3 + 0x1c) + 1;
                if (lVar3 != 0) {
                  uVar1 = *(uint *)(param_3 + 0x18);
                  if (uVar1 < *(uint *)(lVar3 + 0x18)) {
                    lVar3 = lVar3 + (long)(int)uVar1 * 0xc;
                    *(uint *)(param_3 + 0x18) = uVar1 + 1;
                    *(float *)(lVar3 + 0x20) = fVar5;
                    *(float *)(lVar3 + 0x24) = fVar9;
                    *(float *)(lVar3 + 0x28) = fVar6;
                  }
                  else {
                    System_Collections_Generic_List_Vector3___AddWithResize_362e108
                              (fVar5,fVar9,fVar6,param_3,
                               *(undefined8 *)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x70));
                  }
                  lVar4 = *(long *)(param_3 + 0x10);
                  lVar3 = *(long *)puVar2;
                  *(int *)(param_3 + 0x1c) = *(int *)(param_3 + 0x1c) + 1;
                  if (lVar4 != 0) {
                    uVar1 = *(uint *)(param_3 + 0x18);
                    if (uVar1 < *(uint *)(lVar4 + 0x18)) {
                      *(uint *)(param_3 + 0x18) = uVar1 + 1;
                      lVar4 = lVar4 + (long)(int)uVar1 * 0xc;
                      *(float *)(lVar4 + 0x20) = fVar5;
                      *(float *)(lVar4 + 0x24) = fVar9;
                      *(float *)(lVar4 + 0x28) = fVar7;
                      return;
                    }
                    uVar1 = *(uint *)(param_3 + 0x18);
                    System_Collections_Generic_List_Vector3___EnsureCapacity_362e6f0
                              (param_3,uVar1 + 1,
                               *(undefined8 *)
                                (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar3 + 0x20) +
                                                                        0xc0) + 0x70) + 0x20) + 0xc0
                                          ) + 0x78));
                    lVar3 = *(long *)(param_3 + 0x10);
                    *(uint *)(param_3 + 0x18) = uVar1 + 1;
                    if (lVar3 != 0) {
                      if (uVar1 < *(uint *)(lVar3 + 0x18)) {
                        lVar3 = lVar3 + (long)(int)uVar1 * 0xc;
                        *(float *)(lVar3 + 0x20) = fVar5;
                        *(float *)(lVar3 + 0x24) = fVar9;
                        *(float *)(lVar3 + 0x28) = fVar7;
                        return;
                      }
                    /* WARNING: Subroutine does not return */
                      FUN_028c2854();
                    }
                    /* WARNING: Subroutine does not return */
                    FUN_028c284c();
                  }
                }
              }
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_028c284c();
}

