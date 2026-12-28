// i2c_read @ ram:000a60c8  (212 bytes)

/* (chip, register, data, length) */

void i2c_read(char param_1,undefined1 param_2,int param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  
  i2c_start();
  iVar1 = i2c_write_byte(param_1);
  if (iVar1 == 0) {
    iVar1 = i2c_write_byte(param_2);
    if (iVar1 == 0) {
      i2c_start();
      iVar1 = i2c_write_byte(param_1 + '\x01');
      if (iVar1 == 0) {
        for (uVar2 = 0; uVar2 < (param_4 & 0xff); uVar2 = uVar2 + 1 & 0xff) {
          if ((int)uVar2 < (int)((param_4 & 0xff) - 1)) {
            i2c_read_byte(uVar2 + param_3,0);
          }
          else {
            i2c_read_byte(uVar2 + param_3,1);
          }
        }
      }
      else {
        DAT_ram_010c1f28 = 3;
      }
    }
    else {
      DAT_ram_010c1f28 = 4;
    }
  }
  else {
    DAT_ram_010c1f28 = 2;
  }
  i2c_stop();
  return;
}


/* ---- disassembly ----
ram:000a60c8  addi -0x14,sp,sp
ram:000a60cc  st.w lp,0x10[sp]
ram:000a60d0  st.w r26,0xc[sp]
ram:000a60d4  st.w r27,0x8[sp]
ram:000a60d8  st.w r28,0x4[sp]
ram:000a60dc  st.w r29,0x0[sp]
ram:000a60e0  mov r6,r29
ram:000a60e2  zxb r29
ram:000a60e4  mov r7,r27
ram:000a60e6  zxb r27
ram:000a60e8  mov r8,r26
ram:000a60ea  mov r9,r28
ram:000a60ec  zxb r28
ram:000a60ee  jarl 0x000a5c20,lp
ram:000a60f2  mov r29,r17
ram:000a60f4  mov r17,r6
ram:000a60f6  jarl 0x000a5f60,lp
ram:000a60fa  cmp r0,r10
ram:000a60fc  bne 0x000a6174
ram:000a60fe  mov r27,r16
ram:000a6100  mov r16,r6
ram:000a6102  jarl 0x000a5f60,lp
ram:000a6106  cmp r0,r10
ram:000a6108  bne 0x000a6168
ram:000a610a  jarl 0x000a5c20,lp
ram:000a610e  mov r29,r15
ram:000a6110  addi 0x1,r15,r14
ram:000a6114  mov r14,r13
ram:000a6116  zxb r13
ram:000a6118  mov r13,r12
ram:000a611a  mov r12,r6
ram:000a611c  jarl 0x000a5f60,lp
ram:000a6120  cmp r0,r10
ram:000a6122  bne 0x000a615c
ram:000a6124  mov 0x0,r29
ram:000a6126  br 0x000a6152
ram:000a6128  LAB_ram_000a6128: mov r29,r11
ram:000a612a  mov r28,r10
ram:000a612c  addi -0x1,r10,r17
ram:000a6130  cmp r17,r11
ram:000a6132  bge 0x000a6142
ram:000a6134  mov r29,r16
ram:000a6136  add r26,r16
ram:000a6138  mov r16,r6
ram:000a613a  mov 0x0,r7
ram:000a613c  jarl 0x000a5fbc,lp
ram:000a6140  br 0x000a614e
ram:000a6142  LAB_ram_000a6142: mov r29,r15
ram:000a6144  add r26,r15
ram:000a6146  mov r15,r6
ram:000a6148  mov 0x1,r7
ram:000a614a  jarl 0x000a5fbc,lp
ram:000a614e  LAB_ram_000a614e: add 0x1,r29
ram:000a6150  zxb r29
ram:000a6152  LAB_ram_000a6152: mov r29,r14
ram:000a6154  mov r28,r13
ram:000a6156  cmp r13,r14
ram:000a6158  bc 0x000a6128
ram:000a615a  br 0x000a617e
ram:000a615c  LAB_ram_000a615c: mov 0x3,r12
ram:000a615e  movhi 0x10c,r0,r1
ram:000a6162  st.w r12,0x1f28[r1]
ram:000a6166  br 0x000a617e
ram:000a6168  LAB_ram_000a6168: mov 0x4,r11
ram:000a616a  movhi 0x10c,r0,r1
ram:000a616e  st.w r11,0x1f28[r1]
ram:000a6172  br 0x000a617e
ram:000a6174  LAB_ram_000a6174: mov 0x2,r10
ram:000a6176  movhi 0x10c,r0,r1
ram:000a617a  st.w r10,0x1f28[r1]
ram:000a617e  LAB_ram_000a617e: jarl 0x000a5d16,lp
ram:000a6182  ld.w 0x10[sp],lp
ram:000a6186  ld.w 0x0[sp],r29
ram:000a618a  ld.w 0x4[sp],r28
ram:000a618e  ld.w 0x8[sp],r27
ram:000a6192  ld.w 0xc[sp],r26
ram:000a6196  addi 0x14,sp,sp
ram:000a619a  jmp [lp]
*/
