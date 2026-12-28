// furucomm_node_info @ ram:0006cdf4  (140 bytes)

/* (node) Table 0xD2C7A */

bool furucomm_node_info(char param_1,undefined4 param_2,uint *param_3)

{
  bool bVar1;
  uint uVar2;
  
  bVar1 = false;
  uVar2 = 0;
  while ((uVar2 < 0x10 && (!bVar1))) {
    if ((&DAT_ram_000ce626)[uVar2 * 3] == param_1) {
      bVar1 = true;
      *(bool *)param_2 = (&DAT_ram_000ce627)[uVar2 * 3] == '\x01';
      *param_3 = (uint)(byte)(&DAT_ram_000ce628)[uVar2 * 3];
    }
    uVar2 = uVar2 + 1 & 0xff;
  }
  return bVar1;
}


/* ---- disassembly ----
ram:0006cdf4  add -0x4,sp
ram:0006cdf6  st.w r29,0x0[sp]
ram:0006cdfa  zxb r6
ram:0006cdfc  mov r8,r29
ram:0006cdfe  mov 0x0,r8
ram:0006ce00  mov 0x0,r9
ram:0006ce02  br 0x0006ce60
ram:0006ce04  LAB_ram_0006ce04: mulhi 0x3,r9,r17
ram:0006ce08  mov 0xce626,r15
ram:0006ce0e  mov r17,r16
ram:0006ce10  add r15,r16
ram:0006ce12  ld.bu 0x0[r16],r14
ram:0006ce16  mov r6,r13
ram:0006ce18  cmp r13,r14
ram:0006ce1a  bne 0x0006ce5c
ram:0006ce1c  mov 0x1,r8
ram:0006ce1e  mov 0xce626,r11
ram:0006ce24  addi 0x1,r11,r12
ram:0006ce28  mulhi 0x3,r9,r10
ram:0006ce2c  mov r10,r17
ram:0006ce2e  add r12,r17
ram:0006ce30  ld.bu 0x0[r17],r16
ram:0006ce34  cmp 0x1,r16
ram:0006ce36  bne 0x0006ce3c
ram:0006ce38  mov 0x1,r10
ram:0006ce3a  br 0x0006ce3e
ram:0006ce3c  LAB_ram_0006ce3c: mov 0x0,r10
ram:0006ce3e  LAB_ram_0006ce3e: st.b r10,0x0[r7]
ram:0006ce42  mov 0xce626,r14
ram:0006ce48  addi 0x2,r14,r15
ram:0006ce4c  mulhi 0x3,r9,r13
ram:0006ce50  mov r13,r12
ram:0006ce52  add r15,r12
ram:0006ce54  ld.bu 0x0[r12],r11
ram:0006ce58  st.w r11,0x0[r29]
ram:0006ce5c  LAB_ram_0006ce5c: add 0x1,r9
ram:0006ce5e  zxb r9
ram:0006ce60  LAB_ram_0006ce60: mov r9,r10
ram:0006ce62  addi -0x10,r10,r0
ram:0006ce66  bnc 0x0006ce6a
ram:0006ce68  br 0x0006ce70
ram:0006ce6a  LAB_ram_0006ce6a: mov r8,r17
ram:0006ce6c  cmp r0,r17
ram:0006ce6e  be 0x0006ce04
ram:0006ce70  LAB_ram_0006ce70: mov r8,r16
ram:0006ce72  mov r16,r11
ram:0006ce74  zxb r11
ram:0006ce76  mov r11,r10
ram:0006ce78  ld.w 0x0[sp],r29
ram:0006ce7c  add 0x4,sp
ram:0006ce7e  jmp [lp]
*/
