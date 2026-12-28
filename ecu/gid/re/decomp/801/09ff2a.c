// FUN_ram_0009ff2a @ ram:0009ff2a  (254 bytes)

void FUN_ram_0009ff2a(char *param_1,char param_2)

{
  ushort uStack_a;
  
  if (param_2 == '\0') {
    uStack_a = (ushort)(param_1[0x14] != *param_1) |
               (ushort)(*(int *)(param_1 + 0x18) != *(int *)(param_1 + 4)) << 1 |
               (ushort)(*(int *)(param_1 + 0x1c) != *(int *)(param_1 + 8)) << 2 |
               (ushort)(param_1[0x20] != param_1[0xc]) << 3 |
               (ushort)(*(int *)(param_1 + 0x24) != *(int *)(param_1 + 0x10)) << 4;
  }
  else {
    uStack_a = 0xffff;
  }
  if (uStack_a != 0) {
    FUN_ram_0003a3a2(0x9e,&uStack_a,2);
  }
  param_1[0x14] = *param_1;
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 8);
  param_1[0x20] = param_1[0xc];
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x10);
  return;
}


/* ---- disassembly ----
ram:0009ff2a  add -0xc,sp
ram:0009ff2c  st.w lp,0x8[sp]
ram:0009ff30  st.w r29,0x4[sp]
ram:0009ff34  mov r6,r29
ram:0009ff36  zxb r7
ram:0009ff38  mov r7,r17
ram:0009ff3a  cmp r0,r17
ram:0009ff3c  bne 0x0009ffd6
ram:0009ff3e  ld.b 0x14[r29],r16
ram:0009ff42  ld.b 0x0[r29],r15
ram:0009ff46  cmp r15,r16
ram:0009ff48  be 0x0009ff4e
ram:0009ff4a  mov 0x1,r10
ram:0009ff4c  br 0x0009ff50
ram:0009ff4e  LAB_ram_0009ff4e: mov 0x0,r10
ram:0009ff50  LAB_ram_0009ff50: st.h r10,0x2[sp]
ram:0009ff54  ld.w 0x4[r29],r14
ram:0009ff58  ld.w 0x18[r29],r13
ram:0009ff5c  cmp r14,r13
ram:0009ff5e  be 0x0009ff64
ram:0009ff60  mov 0x1,r10
ram:0009ff62  br 0x0009ff66
ram:0009ff64  LAB_ram_0009ff64: mov 0x0,r10
ram:0009ff66  LAB_ram_0009ff66: mov r10,r12
ram:0009ff68  shl 0x1,r12
ram:0009ff6a  ld.hu 0x2[sp],r11
ram:0009ff6e  or r12,r11
ram:0009ff70  st.h r11,0x2[sp]
ram:0009ff74  ld.w 0x8[r29],r10
ram:0009ff78  ld.w 0x1c[r29],r17
ram:0009ff7c  cmp r10,r17
ram:0009ff7e  be 0x0009ff84
ram:0009ff80  mov 0x1,r10
ram:0009ff82  br 0x0009ff86
ram:0009ff84  LAB_ram_0009ff84: mov 0x0,r10
ram:0009ff86  LAB_ram_0009ff86: mov r10,r16
ram:0009ff88  shl 0x2,r16
ram:0009ff8a  ld.hu 0x2[sp],r15
ram:0009ff8e  or r16,r15
ram:0009ff90  st.h r15,0x2[sp]
ram:0009ff94  ld.bu 0x20[r29],r14
ram:0009ff98  ld.bu 0xc[r29],r13
ram:0009ff9c  cmp r13,r14
ram:0009ff9e  be 0x0009ffa4
ram:0009ffa0  mov 0x1,r10
ram:0009ffa2  br 0x0009ffa6
ram:0009ffa4  LAB_ram_0009ffa4: mov 0x0,r10
ram:0009ffa6  LAB_ram_0009ffa6: mov r10,r12
ram:0009ffa8  shl 0x3,r12
ram:0009ffaa  ld.hu 0x2[sp],r11
ram:0009ffae  or r12,r11
ram:0009ffb0  st.h r11,0x2[sp]
ram:0009ffb4  ld.w 0x10[r29],r10
ram:0009ffb8  ld.w 0x24[r29],r17
ram:0009ffbc  cmp r10,r17
ram:0009ffbe  be 0x0009ffc4
ram:0009ffc0  mov 0x1,r10
ram:0009ffc2  br 0x0009ffc6
ram:0009ffc4  LAB_ram_0009ffc4: mov 0x0,r10
ram:0009ffc6  LAB_ram_0009ffc6: mov r10,r16
ram:0009ffc8  shl 0x4,r16
ram:0009ffca  ld.hu 0x2[sp],r15
ram:0009ffce  or r16,r15
ram:0009ffd0  st.h r15,0x2[sp]
ram:0009ffd4  br 0x0009ffde
ram:0009ffd6  LAB_ram_0009ffd6: ori 0xffff,r0,r14
ram:0009ffda  st.h r14,0x2[sp]
ram:0009ffde  LAB_ram_0009ffde: ld.hu 0x2[sp],r13
ram:0009ffe2  cmp r0,r13
ram:0009ffe4  be 0x0009fff4
ram:0009ffe6  movea 0x2,sp,r7
ram:0009ffea  movea 0x9e,r0,r6
ram:0009ffee  mov 0x2,r8
ram:0009fff0  jarl 0x0003a3a2,lp
ram:0009fff4  LAB_ram_0009fff4: ld.b 0x0[r29],r12
ram:0009fff8  st.b r12,0x14[r29]
ram:0009fffc  ld.w 0x4[r29],r11
ram:000a0000  st.w r11,0x18[r29]
ram:000a0004  ld.w 0x8[r29],r10
ram:000a0008  st.w r10,0x1c[r29]
ram:000a000c  ld.bu 0xc[r29],r17
ram:000a0010  st.b r17,0x20[r29]
ram:000a0014  ld.w 0x10[r29],r16
ram:000a0018  st.w r16,0x24[r29]
ram:000a001c  ld.w 0x8[sp],lp
ram:000a0020  ld.w 0x4[sp],r29
ram:000a0024  add 0xc,sp
ram:000a0026  jmp [lp]
*/
