// furucomm_node_info @ ram:0006cf98  (140 bytes)

/* (node) Table 0xD2C7A */

bool furucomm_node_info(char param_1,undefined4 param_2,uint *param_3)

{
  bool bVar1;
  uint uVar2;
  
  bVar1 = false;
  uVar2 = 0;
  while ((uVar2 < 0x10 && (!bVar1))) {
    if ((&DAT_ram_000cf646)[uVar2 * 3] == param_1) {
      bVar1 = true;
      *(bool *)param_2 = (&DAT_ram_000cf647)[uVar2 * 3] == '\x01';
      *param_3 = (uint)(byte)(&DAT_ram_000cf648)[uVar2 * 3];
    }
    uVar2 = uVar2 + 1 & 0xff;
  }
  return bVar1;
}


/* ---- disassembly ----
ram:0006cf98  add -0x4,sp
ram:0006cf9a  st.w r29,0x0[sp]
ram:0006cf9e  zxb r6
ram:0006cfa0  mov r8,r29
ram:0006cfa2  mov 0x0,r8
ram:0006cfa4  mov 0x0,r9
ram:0006cfa6  br 0x0006d004
ram:0006cfa8  LAB_ram_0006cfa8: mulhi 0x3,r9,r17
ram:0006cfac  mov 0xcf646,r15
ram:0006cfb2  mov r17,r16
ram:0006cfb4  add r15,r16
ram:0006cfb6  ld.bu 0x0[r16],r14
ram:0006cfba  mov r6,r13
ram:0006cfbc  cmp r13,r14
ram:0006cfbe  bne 0x0006d000
ram:0006cfc0  mov 0x1,r8
ram:0006cfc2  mov 0xcf646,r11
ram:0006cfc8  addi 0x1,r11,r12
ram:0006cfcc  mulhi 0x3,r9,r10
ram:0006cfd0  mov r10,r17
ram:0006cfd2  add r12,r17
ram:0006cfd4  ld.bu 0x0[r17],r16
ram:0006cfd8  cmp 0x1,r16
ram:0006cfda  bne 0x0006cfe0
ram:0006cfdc  mov 0x1,r10
ram:0006cfde  br 0x0006cfe2
ram:0006cfe0  LAB_ram_0006cfe0: mov 0x0,r10
ram:0006cfe2  LAB_ram_0006cfe2: st.b r10,0x0[r7]
ram:0006cfe6  mov 0xcf646,r14
ram:0006cfec  addi 0x2,r14,r15
ram:0006cff0  mulhi 0x3,r9,r13
ram:0006cff4  mov r13,r12
ram:0006cff6  add r15,r12
ram:0006cff8  ld.bu 0x0[r12],r11
ram:0006cffc  st.w r11,0x0[r29]
ram:0006d000  LAB_ram_0006d000: add 0x1,r9
ram:0006d002  zxb r9
ram:0006d004  LAB_ram_0006d004: mov r9,r10
ram:0006d006  addi -0x10,r10,r0
ram:0006d00a  bnc 0x0006d00e
ram:0006d00c  br 0x0006d014
ram:0006d00e  LAB_ram_0006d00e: mov r8,r17
ram:0006d010  cmp r0,r17
ram:0006d012  be 0x0006cfa8
ram:0006d014  LAB_ram_0006d014: mov r8,r16
ram:0006d016  mov r16,r11
ram:0006d018  zxb r11
ram:0006d01a  mov r11,r10
ram:0006d01c  ld.w 0x0[sp],r29
ram:0006d020  add 0x4,sp
ram:0006d022  jmp [lp]
*/
