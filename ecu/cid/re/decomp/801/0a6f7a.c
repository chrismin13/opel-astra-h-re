// i2c_read @ ram:000a6f7a  (212 bytes)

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
        DAT_ram_010c2850 = 3;
      }
    }
    else {
      DAT_ram_010c2850 = 4;
    }
  }
  else {
    DAT_ram_010c2850 = 2;
  }
  i2c_stop();
  return;
}


/* ---- disassembly ----
ram:000a6f7a  addi -0x14,sp,sp
ram:000a6f7e  st.w lp,0x10[sp]
ram:000a6f82  st.w r26,0xc[sp]
ram:000a6f86  st.w r27,0x8[sp]
ram:000a6f8a  st.w r28,0x4[sp]
ram:000a6f8e  st.w r29,0x0[sp]
ram:000a6f92  mov r6,r29
ram:000a6f94  zxb r29
ram:000a6f96  mov r7,r27
ram:000a6f98  zxb r27
ram:000a6f9a  mov r8,r26
ram:000a6f9c  mov r9,r28
ram:000a6f9e  zxb r28
ram:000a6fa0  jarl 0x000a6ad2,lp
ram:000a6fa4  mov r29,r17
ram:000a6fa6  mov r17,r6
ram:000a6fa8  jarl 0x000a6e12,lp
ram:000a6fac  cmp r0,r10
ram:000a6fae  bne 0x000a7026
ram:000a6fb0  mov r27,r16
ram:000a6fb2  mov r16,r6
ram:000a6fb4  jarl 0x000a6e12,lp
ram:000a6fb8  cmp r0,r10
ram:000a6fba  bne 0x000a701a
ram:000a6fbc  jarl 0x000a6ad2,lp
ram:000a6fc0  mov r29,r15
ram:000a6fc2  addi 0x1,r15,r14
ram:000a6fc6  mov r14,r13
ram:000a6fc8  zxb r13
ram:000a6fca  mov r13,r12
ram:000a6fcc  mov r12,r6
ram:000a6fce  jarl 0x000a6e12,lp
ram:000a6fd2  cmp r0,r10
ram:000a6fd4  bne 0x000a700e
ram:000a6fd6  mov 0x0,r29
ram:000a6fd8  br 0x000a7004
ram:000a6fda  LAB_ram_000a6fda: mov r29,r11
ram:000a6fdc  mov r28,r10
ram:000a6fde  addi -0x1,r10,r17
ram:000a6fe2  cmp r17,r11
ram:000a6fe4  bge 0x000a6ff4
ram:000a6fe6  mov r29,r16
ram:000a6fe8  add r26,r16
ram:000a6fea  mov r16,r6
ram:000a6fec  mov 0x0,r7
ram:000a6fee  jarl 0x000a6e6e,lp
ram:000a6ff2  br 0x000a7000
ram:000a6ff4  LAB_ram_000a6ff4: mov r29,r15
ram:000a6ff6  add r26,r15
ram:000a6ff8  mov r15,r6
ram:000a6ffa  mov 0x1,r7
ram:000a6ffc  jarl 0x000a6e6e,lp
ram:000a7000  LAB_ram_000a7000: add 0x1,r29
ram:000a7002  zxb r29
ram:000a7004  LAB_ram_000a7004: mov r29,r14
ram:000a7006  mov r28,r13
ram:000a7008  cmp r13,r14
ram:000a700a  bc 0x000a6fda
ram:000a700c  br 0x000a7030
ram:000a700e  LAB_ram_000a700e: mov 0x3,r12
ram:000a7010  movhi 0x10c,r0,r1
ram:000a7014  st.w r12,0x2850[r1]
ram:000a7018  br 0x000a7030
ram:000a701a  LAB_ram_000a701a: mov 0x4,r11
ram:000a701c  movhi 0x10c,r0,r1
ram:000a7020  st.w r11,0x2850[r1]
ram:000a7024  br 0x000a7030
ram:000a7026  LAB_ram_000a7026: mov 0x2,r10
ram:000a7028  movhi 0x10c,r0,r1
ram:000a702c  st.w r10,0x2850[r1]
ram:000a7030  LAB_ram_000a7030: jarl 0x000a6bc8,lp
ram:000a7034  ld.w 0x10[sp],lp
ram:000a7038  ld.w 0x0[sp],r29
ram:000a703c  ld.w 0x4[sp],r28
ram:000a7040  ld.w 0x8[sp],r27
ram:000a7044  ld.w 0xc[sp],r26
ram:000a7048  addi 0x14,sp,sp
ram:000a704c  jmp [lp]
*/
