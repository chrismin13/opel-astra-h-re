// FUN_ram_0005490e @ ram:0005490e  (274 bytes)

bool FUN_ram_0005490e(int *param_1,ushort param_2,char param_3)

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
        iVar3 = FUN_ram_00054734(param_1,iVar2,iVar3);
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
            FUN_ram_00054796(param_1,iVar3 - iVar6 & 0xffff);
          }
        }
      }
      else {
        iVar2 = iVar4 + 1;
        if (iVar3 == 0xfffe) {
          iVar2 = iVar4;
        }
        iVar3 = FUN_ram_00054734(param_1,iVar2,param_1[2] + -1);
        if (iVar3 != -1) {
          *param_1 = iVar3;
          param_1[1] = iVar3;
        }
      }
    }
  }
  else {
    FUN_ram_00054796(param_1,param_2);
    *param_1 = 0xfffe;
  }
  *(undefined1 *)(param_1 + 4) = 1;
  return iVar5 != *param_1;
}


/* ---- disassembly ----
ram:0005490e  addi -0x20,sp,sp
ram:00054912  st.w lp,0x1c[sp]
ram:00054916  st.w r27,0x8[sp]
ram:0005491a  mov r7,r27
ram:0005491c  zxh r27
ram:0005491e  st.w r26,0xc[sp]
ram:00054922  mov r8,r26
ram:00054924  st.w r23,0x18[sp]
ram:00054928  st.w r24,0x14[sp]
ram:0005492c  st.w r25,0x10[sp]
ram:00054930  st.w r28,0x4[sp]
ram:00054934  st.w r29,0x0[sp]
ram:00054938  mov r6,r29
ram:0005493a  ld.bu 0x11[r29],r24
ram:0005493e  zxb r26
ram:00054940  ld.w 0x0[r29],r23
ram:00054944  ori 0xfffe,r0,r28
ram:00054948  cmp r0,r24
ram:0005494a  bne 0x000549e0
ram:0005494c  mov 0x0,r28
ram:0005494e  br 0x000549da
ram:00054950  LAB_ram_00054950: ld.w 0x8[r29],r15
ram:00054954  ld.bu 0x12[r29],r16
ram:00054958  ld.w 0x0[r29],r10
ram:0005495c  addi -0x1,r15,r8
ram:00054960  ld.w 0x4[r29],r11
ram:00054964  cmp r0,r16
ram:00054966  bne 0x000549b8
ram:00054968  ld.w 0xc[r29],r14
ram:0005496c  addi 0x1,r10,r7
ram:00054970  add r11,r14
ram:00054972  addi -0x2,r14,r25
ram:00054976  xori 0xfffe,r10,r0
ram:0005497a  bne 0x0005497e
ram:0005497c  mov r11,r7
ram:0005497e  LAB_ram_0005497e: cmp r0,r26
ram:00054980  bne 0x00054984
ram:00054982  mov r25,r8
ram:00054984  LAB_ram_00054984: mov r29,r6
ram:00054986  jarl 0x00054734,lp
ram:0005498a  mov r10,r7
ram:0005498c  cmp -0x1,r7
ram:0005498e  be 0x000549a6
ram:00054990  mov 0x1,r24
ram:00054992  st.w r7,0x0[r29]
ram:00054996  cmp r25,r7
ram:00054998  ble 0x000549d6
ram:0005499a  mov r29,r6
ram:0005499c  sub r25,r7
ram:0005499e  zxh r7
ram:000549a0  jarl 0x00054796,lp
ram:000549a4  br 0x000549d6
ram:000549a6  LAB_ram_000549a6: cmp r0,r26
ram:000549a8  bne 0x000549d6
ram:000549aa  cmp r0,r24
ram:000549ac  bne 0x000549d6
ram:000549ae  mov 0x1,r15
ram:000549b0  st.b r15,0x10[r29]
ram:000549b4  mov 0x0,r10
ram:000549b6  br 0x000549fa
ram:000549b8  LAB_ram_000549b8: addi 0x1,r11,r7
ram:000549bc  xori 0xfffe,r10,r0
ram:000549c0  bne 0x000549c4
ram:000549c2  mov r11,r7
ram:000549c4  LAB_ram_000549c4: mov r29,r6
ram:000549c6  jarl 0x00054734,lp
ram:000549ca  cmp -0x1,r10
ram:000549cc  be 0x000549d6
ram:000549ce  st.w r10,0x0[r29]
ram:000549d2  st.w r10,0x4[r29]
ram:000549d6  LAB_ram_000549d6: add 0x1,r28
ram:000549d8  zxh r28
ram:000549da  LAB_ram_000549da: cmp r27,r28
ram:000549dc  bc 0x00054950
ram:000549de  br 0x000549ea
ram:000549e0  LAB_ram_000549e0: mov r27,r7
ram:000549e2  jarl 0x00054796,lp
ram:000549e6  st.w r28,0x0[r29]
ram:000549ea  LAB_ram_000549ea: ld.w 0x0[r29],r14
ram:000549ee  mov 0x1,r16
ram:000549f0  st.b r16,0x10[r29]
ram:000549f4  cmp r14,r23
ram:000549f6  setfne r10
ram:000549fa  LAB_ram_000549fa: ld.w 0x18[sp],r23
ram:000549fe  ld.w 0x14[sp],r24
ram:00054a02  ld.w 0x10[sp],r25
ram:00054a06  ld.w 0xc[sp],r26
ram:00054a0a  ld.w 0x8[sp],r27
ram:00054a0e  ld.w 0x4[sp],r28
ram:00054a12  ld.w 0x0[sp],r29
ram:00054a16  ld.w 0x1c[sp],lp
ram:00054a1a  addi 0x20,sp,sp
ram:00054a1e  jmp [lp]
*/
