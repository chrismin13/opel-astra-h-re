// FUN_ram_000548d4 @ ram:000548d4  (274 bytes)

bool FUN_ram_000548d4(int *param_1,ushort param_2,char param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  ushort uVar7;
  
  iVar5 = *param_1;
  if (*(char *)((int)param_1 + 0x11) == '\0') {
    bVar1 = false;
    for (uVar7 = 0; uVar7 < param_2; uVar7 = uVar7 + 1) {
      iVar3 = *param_1;
      iVar4 = param_1[1];
      if (*(char *)((int)param_1 + 0x12) == '\0') {
        iVar6 = param_1[3] + iVar4 + -2;
        iVar2 = iVar3 + 1;
        if (iVar3 == 0xfffe) {
          iVar2 = iVar4;
        }
        iVar3 = param_1[2] + -1;
        if (param_3 == '\0') {
          iVar3 = iVar6;
        }
        iVar3 = FUN_ram_000546fa(param_1,iVar2,iVar3);
        if (iVar3 == -1) {
          if ((param_3 == '\0') && (!bVar1)) {
            *(undefined1 *)(param_1 + 4) = 1;
            return false;
          }
        }
        else {
          bVar1 = true;
          *param_1 = iVar3;
          if (iVar6 < iVar3) {
            FUN_ram_0005475c(param_1,iVar3 - iVar6 & 0xffff);
          }
        }
      }
      else {
        iVar2 = iVar4 + 1;
        if (iVar3 == 0xfffe) {
          iVar2 = iVar4;
        }
        iVar3 = FUN_ram_000546fa(param_1,iVar2,param_1[2] + -1);
        if (iVar3 != -1) {
          *param_1 = iVar3;
          param_1[1] = iVar3;
        }
      }
    }
  }
  else {
    FUN_ram_0005475c(param_1,param_2);
    *param_1 = 0xfffe;
  }
  *(undefined1 *)(param_1 + 4) = 1;
  return iVar5 != *param_1;
}


/* ---- disassembly ----
ram:000548d4  addi -0x20,sp,sp
ram:000548d8  st.w lp,0x1c[sp]
ram:000548dc  st.w r27,0x8[sp]
ram:000548e0  mov r7,r27
ram:000548e2  zxh r27
ram:000548e4  st.w r26,0xc[sp]
ram:000548e8  mov r8,r26
ram:000548ea  st.w r23,0x18[sp]
ram:000548ee  st.w r24,0x14[sp]
ram:000548f2  st.w r25,0x10[sp]
ram:000548f6  st.w r28,0x4[sp]
ram:000548fa  st.w r29,0x0[sp]
ram:000548fe  mov r6,r29
ram:00054900  ld.bu 0x11[r29],r24
ram:00054904  zxb r26
ram:00054906  ld.w 0x0[r29],r23
ram:0005490a  ori 0xfffe,r0,r28
ram:0005490e  cmp r0,r24
ram:00054910  bne 0x000549a6
ram:00054912  mov 0x0,r28
ram:00054914  br 0x000549a0
ram:00054916  LAB_ram_00054916: ld.w 0x8[r29],r15
ram:0005491a  ld.bu 0x12[r29],r16
ram:0005491e  ld.w 0x0[r29],r10
ram:00054922  addi -0x1,r15,r8
ram:00054926  ld.w 0x4[r29],r11
ram:0005492a  cmp r0,r16
ram:0005492c  bne 0x0005497e
ram:0005492e  ld.w 0xc[r29],r14
ram:00054932  addi 0x1,r10,r7
ram:00054936  add r11,r14
ram:00054938  addi -0x2,r14,r25
ram:0005493c  xori 0xfffe,r10,r0
ram:00054940  bne 0x00054944
ram:00054942  mov r11,r7
ram:00054944  LAB_ram_00054944: cmp r0,r26
ram:00054946  bne 0x0005494a
ram:00054948  mov r25,r8
ram:0005494a  LAB_ram_0005494a: mov r29,r6
ram:0005494c  jarl 0x000546fa,lp
ram:00054950  mov r10,r7
ram:00054952  cmp -0x1,r7
ram:00054954  be 0x0005496c
ram:00054956  mov 0x1,r24
ram:00054958  st.w r7,0x0[r29]
ram:0005495c  cmp r25,r7
ram:0005495e  ble 0x0005499c
ram:00054960  mov r29,r6
ram:00054962  sub r25,r7
ram:00054964  zxh r7
ram:00054966  jarl 0x0005475c,lp
ram:0005496a  br 0x0005499c
ram:0005496c  LAB_ram_0005496c: cmp r0,r26
ram:0005496e  bne 0x0005499c
ram:00054970  cmp r0,r24
ram:00054972  bne 0x0005499c
ram:00054974  mov 0x1,r15
ram:00054976  st.b r15,0x10[r29]
ram:0005497a  mov 0x0,r10
ram:0005497c  br 0x000549c0
ram:0005497e  LAB_ram_0005497e: addi 0x1,r11,r7
ram:00054982  xori 0xfffe,r10,r0
ram:00054986  bne 0x0005498a
ram:00054988  mov r11,r7
ram:0005498a  LAB_ram_0005498a: mov r29,r6
ram:0005498c  jarl 0x000546fa,lp
ram:00054990  cmp -0x1,r10
ram:00054992  be 0x0005499c
ram:00054994  st.w r10,0x0[r29]
ram:00054998  st.w r10,0x4[r29]
ram:0005499c  LAB_ram_0005499c: add 0x1,r28
ram:0005499e  zxh r28
ram:000549a0  LAB_ram_000549a0: cmp r27,r28
ram:000549a2  bc 0x00054916
ram:000549a4  br 0x000549b0
ram:000549a6  LAB_ram_000549a6: mov r27,r7
ram:000549a8  jarl 0x0005475c,lp
ram:000549ac  st.w r28,0x0[r29]
ram:000549b0  LAB_ram_000549b0: ld.w 0x0[r29],r14
ram:000549b4  mov 0x1,r16
ram:000549b6  st.b r16,0x10[r29]
ram:000549ba  cmp r14,r23
ram:000549bc  setfne r10
ram:000549c0  LAB_ram_000549c0: ld.w 0x18[sp],r23
ram:000549c4  ld.w 0x14[sp],r24
ram:000549c8  ld.w 0x10[sp],r25
ram:000549cc  ld.w 0xc[sp],r26
ram:000549d0  ld.w 0x8[sp],r27
ram:000549d4  ld.w 0x4[sp],r28
ram:000549d8  ld.w 0x0[sp],r29
ram:000549dc  ld.w 0x1c[sp],lp
ram:000549e0  addi 0x20,sp,sp
ram:000549e4  jmp [lp]
*/
