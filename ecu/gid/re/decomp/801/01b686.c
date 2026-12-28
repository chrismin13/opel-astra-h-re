// diag_10 @ ram:0001b686  (174 bytes)

/* SID 10 handler */

undefined4 diag_10(void)

{
  char cVar1;
  
  if (*(short *)(DAT_ram_01003150 + 8) != 2) {
    return 0x212;
  }
  cVar1 = *(char *)(*(int *)(DAT_ram_01003150 + 4) + 1);
  if (cVar1 == '\x02') {
    DAT_ram_01003176 = '\x01';
  }
  else {
    if (cVar1 != '\x03') {
      return 0x212;
    }
    if (DAT_ram_01003176 != '\0') {
      return 0x222;
    }
    DAT_ram_0100317b = 1;
  }
  DAT_ram_01003166 = 0x1f9;
  *DAT_ram_01003198 = **(byte **)(DAT_ram_01003150 + 4) | 0x40;
  DAT_ram_010031a3 = 1;
  DAT_ram_0100319c = 1;
  return 0x300;
}


/* ---- disassembly ----
ram:0001b686  movhi 0x100,r0,r17
ram:0001b68a  ld.w 0x3150[r17],r17
ram:0001b68e  ld.hu 0x8[r17],r16
ram:0001b692  cmp 0x2,r16
ram:0001b694  be 0x0001b69c
ram:0001b696  movea 0x212,r0,r11
ram:0001b69a  br 0x0001b730
ram:0001b69c  LAB_ram_0001b69c: movhi 0x100,r0,r14
ram:0001b6a0  ld.w 0x3150[r14],r14
ram:0001b6a4  ld.w 0x4[r14],r15
ram:0001b6a8  add 0x1,r15
ram:0001b6aa  ld.bu 0x0[r15],r10
ram:0001b6ae  cmp 0x2,r10
ram:0001b6b0  be 0x0001b6b8
ram:0001b6b2  cmp 0x3,r10
ram:0001b6b4  be 0x0001b6c4
ram:0001b6b6  br 0x0001b6e2
ram:0001b6b8  LAB_ram_0001b6b8: mov 0x1,r13
ram:0001b6ba  movhi 0x100,r0,r1
ram:0001b6be  st.b r13,0x3176[r1]
ram:0001b6c2  br 0x0001b6e8
ram:0001b6c4  LAB_ram_0001b6c4: movhi 0x100,r0,r12
ram:0001b6c8  ld.bu 0x3176[r12],r12
ram:0001b6cc  cmp r0,r12
ram:0001b6ce  be 0x0001b6d6
ram:0001b6d0  movea 0x222,r0,r11
ram:0001b6d4  br 0x0001b730
ram:0001b6d6  LAB_ram_0001b6d6: mov 0x1,r11
ram:0001b6d8  movhi 0x100,r0,r1
ram:0001b6dc  st.b r11,0x317b[r1]
ram:0001b6e0  br 0x0001b6e8
ram:0001b6e2  LAB_ram_0001b6e2: movea 0x212,r0,r11
ram:0001b6e6  br 0x0001b730
ram:0001b6e8  LAB_ram_0001b6e8: movea 0x1f9,r0,r10
ram:0001b6ec  movhi 0x100,r0,r1
ram:0001b6f0  st.h r10,0x3166[r1]
ram:0001b6f4  movhi 0x100,r0,r17
ram:0001b6f8  ld.w 0x3198[r17],r17
ram:0001b6fc  movhi 0x100,r0,r16
ram:0001b700  ld.w 0x3150[r16],r16
ram:0001b704  ld.w 0x4[r16],r15
ram:0001b708  ld.bu 0x0[r15],r14
ram:0001b70c  ori 0x40,r14,r13
ram:0001b710  mov r13,r12
ram:0001b712  zxb r12
ram:0001b714  st.b r12,0x0[r17]
ram:0001b718  mov 0x1,r11
ram:0001b71a  movhi 0x100,r0,r1
ram:0001b71e  st.h r11,0x319c[r1]
ram:0001b722  mov 0x1,r10
ram:0001b724  movhi 0x100,r0,r1
ram:0001b728  st.b r10,0x31a3[r1]
ram:0001b72c  movea 0x300,r0,r11
ram:0001b730  LAB_ram_0001b730: mov r11,r10
ram:0001b732  jmp [lp]
*/
