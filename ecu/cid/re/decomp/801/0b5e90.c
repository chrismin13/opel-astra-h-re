// GUI_MergeRect @ ram:000b5e90  (130 bytes)

/* Smallest rectangle around two */

void GUI_MergeRect(short *param_1,short *param_2,short *param_3)

{
  short *psVar1;
  short sVar2;
  
  if (param_1 != (short *)0x0) {
    psVar1 = param_3;
    if ((param_2 == (short *)0x0) || (psVar1 = param_2, param_3 == (short *)0x0)) {
      *param_1 = *psVar1;
      param_1[1] = psVar1[1];
      param_1[2] = psVar1[2];
      param_1[3] = psVar1[3];
    }
    else {
      sVar2 = *param_3;
      if (*param_2 < *param_3) {
        sVar2 = *param_2;
      }
      *param_1 = sVar2;
      sVar2 = param_3[1];
      if (param_2[1] < param_3[1]) {
        sVar2 = param_2[1];
      }
      param_1[1] = sVar2;
      sVar2 = param_2[2];
      if (param_2[2] < param_3[2]) {
        sVar2 = param_3[2];
      }
      param_1[2] = sVar2;
      sVar2 = param_2[3];
      if (param_2[3] < param_3[3]) {
        sVar2 = param_3[3];
      }
      param_1[3] = sVar2;
    }
  }
  return;
}


/* ---- disassembly ----
ram:000b5e90  cmp r0,r6
ram:000b5e92  be 0x000b5f10
ram:000b5e94  cmp r0,r7
ram:000b5e96  be 0x000b5ef0
ram:000b5e98  cmp r0,r8
ram:000b5e9a  be 0x000b5eee
ram:000b5e9c  ld.h 0x0[r8],r17
ram:000b5ea0  ld.h 0x0[r7],r16
ram:000b5ea4  mov r17,r15
ram:000b5ea6  cmp r15,r16
ram:000b5ea8  bge 0x000b5eac
ram:000b5eaa  mov r16,r15
ram:000b5eac  LAB_ram_000b5eac: st.h r15,0x0[r6]
ram:000b5eb0  ld.h 0x2[r8],r14
ram:000b5eb4  ld.h 0x2[r7],r13
ram:000b5eb8  mov r14,r12
ram:000b5eba  cmp r12,r13
ram:000b5ebc  bge 0x000b5ec0
ram:000b5ebe  mov r13,r12
ram:000b5ec0  LAB_ram_000b5ec0: st.h r12,0x2[r6]
ram:000b5ec4  ld.h 0x4[r7],r11
ram:000b5ec8  ld.h 0x4[r8],r10
ram:000b5ecc  mov r11,r17
ram:000b5ece  cmp r17,r10
ram:000b5ed0  ble 0x000b5ed4
ram:000b5ed2  mov r10,r17
ram:000b5ed4  LAB_ram_000b5ed4: st.h r17,0x4[r6]
ram:000b5ed8  ld.h 0x6[r7],r16
ram:000b5edc  ld.h 0x6[r8],r15
ram:000b5ee0  mov r16,r14
ram:000b5ee2  cmp r14,r15
ram:000b5ee4  ble 0x000b5ee8
ram:000b5ee6  mov r15,r14
ram:000b5ee8  LAB_ram_000b5ee8: st.h r14,0x6[r6]
ram:000b5eec  br 0x000b5f10
ram:000b5eee  LAB_ram_000b5eee: mov r7,r8
ram:000b5ef0  LAB_ram_000b5ef0: ld.h 0x0[r8],r11
ram:000b5ef4  st.h r11,0x0[r6]
ram:000b5ef8  ld.h 0x2[r8],r10
ram:000b5efc  st.h r10,0x2[r6]
ram:000b5f00  ld.h 0x4[r8],r17
ram:000b5f04  st.h r17,0x4[r6]
ram:000b5f08  ld.h 0x6[r8],r16
ram:000b5f0c  st.h r16,0x6[r6]
ram:000b5f10  LAB_ram_000b5f10: jmp [lp]
*/
