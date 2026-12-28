// GUI_MergeRect @ ram:000b4fe0  (130 bytes)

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
ram:000b4fe0  cmp r0,r6
ram:000b4fe2  be 0x000b5060
ram:000b4fe4  cmp r0,r7
ram:000b4fe6  be 0x000b5040
ram:000b4fe8  cmp r0,r8
ram:000b4fea  be 0x000b503e
ram:000b4fec  ld.h 0x0[r8],r17
ram:000b4ff0  ld.h 0x0[r7],r16
ram:000b4ff4  mov r17,r15
ram:000b4ff6  cmp r15,r16
ram:000b4ff8  bge 0x000b4ffc
ram:000b4ffa  mov r16,r15
ram:000b4ffc  LAB_ram_000b4ffc: st.h r15,0x0[r6]
ram:000b5000  ld.h 0x2[r8],r14
ram:000b5004  ld.h 0x2[r7],r13
ram:000b5008  mov r14,r12
ram:000b500a  cmp r12,r13
ram:000b500c  bge 0x000b5010
ram:000b500e  mov r13,r12
ram:000b5010  LAB_ram_000b5010: st.h r12,0x2[r6]
ram:000b5014  ld.h 0x4[r7],r11
ram:000b5018  ld.h 0x4[r8],r10
ram:000b501c  mov r11,r17
ram:000b501e  cmp r17,r10
ram:000b5020  ble 0x000b5024
ram:000b5022  mov r10,r17
ram:000b5024  LAB_ram_000b5024: st.h r17,0x4[r6]
ram:000b5028  ld.h 0x6[r7],r16
ram:000b502c  ld.h 0x6[r8],r15
ram:000b5030  mov r16,r14
ram:000b5032  cmp r14,r15
ram:000b5034  ble 0x000b5038
ram:000b5036  mov r15,r14
ram:000b5038  LAB_ram_000b5038: st.h r14,0x6[r6]
ram:000b503c  br 0x000b5060
ram:000b503e  LAB_ram_000b503e: mov r7,r8
ram:000b5040  LAB_ram_000b5040: ld.h 0x0[r8],r11
ram:000b5044  st.h r11,0x0[r6]
ram:000b5048  ld.h 0x2[r8],r10
ram:000b504c  st.h r10,0x2[r6]
ram:000b5050  ld.h 0x4[r8],r17
ram:000b5054  st.h r17,0x4[r6]
ram:000b5058  ld.h 0x6[r8],r16
ram:000b505c  st.h r16,0x6[r6]
ram:000b5060  LAB_ram_000b5060: jmp [lp]
*/
