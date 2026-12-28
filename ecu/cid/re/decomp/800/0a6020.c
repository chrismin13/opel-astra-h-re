// i2c_write @ ram:000a6020  (168 bytes)

/* (chip, register, data, length) */

void i2c_write(undefined1 param_1,undefined1 param_2,int param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  
  i2c_start();
  iVar1 = i2c_write_byte(param_1);
  if (iVar1 == 0) {
    iVar1 = i2c_write_byte(param_2);
    if (iVar1 == 0) {
      for (uVar2 = 0; uVar2 < (param_4 & 0xff); uVar2 = uVar2 + 1 & 0xffff) {
        iVar1 = i2c_write_byte(*(undefined1 *)(uVar2 + param_3));
        if (iVar1 != 0) {
          DAT_ram_010c1f28 = 5;
          uVar2 = param_4 & 0xff;
        }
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
ram:000a6020  addi -0x14,sp,sp
ram:000a6024  st.w lp,0x10[sp]
ram:000a6028  st.w r26,0xc[sp]
ram:000a602c  st.w r27,0x8[sp]
ram:000a6030  st.w r28,0x4[sp]
ram:000a6034  st.w r29,0x0[sp]
ram:000a6038  mov r6,r29
ram:000a603a  zxb r29
ram:000a603c  mov r7,r27
ram:000a603e  zxb r27
ram:000a6040  mov r8,r26
ram:000a6042  mov r9,r28
ram:000a6044  zxb r28
ram:000a6046  jarl 0x000a5c20,lp
ram:000a604a  mov r29,r17
ram:000a604c  mov r17,r6
ram:000a604e  jarl 0x000a5f60,lp
ram:000a6052  cmp r0,r10
ram:000a6054  bne 0x000a60a0
ram:000a6056  mov r27,r16
ram:000a6058  mov r16,r6
ram:000a605a  jarl 0x000a5f60,lp
ram:000a605e  cmp r0,r10
ram:000a6060  bne 0x000a6094
ram:000a6062  mov 0x0,r29
ram:000a6064  br 0x000a608a
ram:000a6066  LAB_ram_000a6066: mov r29,r15
ram:000a6068  add r26,r15
ram:000a606a  ld.bu 0x0[r15],r14
ram:000a606e  mov r14,r6
ram:000a6070  jarl 0x000a5f60,lp
ram:000a6074  cmp r0,r10
ram:000a6076  be 0x000a6086
ram:000a6078  mov 0x5,r13
ram:000a607a  movhi 0x10c,r0,r1
ram:000a607e  st.w r13,0x1f28[r1]
ram:000a6082  mov r28,r12
ram:000a6084  mov r12,r29
ram:000a6086  LAB_ram_000a6086: add 0x1,r29
ram:000a6088  zxh r29
ram:000a608a  LAB_ram_000a608a: mov r29,r11
ram:000a608c  mov r28,r10
ram:000a608e  cmp r10,r11
ram:000a6090  bc 0x000a6066
ram:000a6092  br 0x000a60aa
ram:000a6094  LAB_ram_000a6094: mov 0x4,r17
ram:000a6096  movhi 0x10c,r0,r1
ram:000a609a  st.w r17,0x1f28[r1]
ram:000a609e  br 0x000a60aa
ram:000a60a0  LAB_ram_000a60a0: mov 0x2,r16
ram:000a60a2  movhi 0x10c,r0,r1
ram:000a60a6  st.w r16,0x1f28[r1]
ram:000a60aa  LAB_ram_000a60aa: jarl 0x000a5d16,lp
ram:000a60ae  ld.w 0x10[sp],lp
ram:000a60b2  ld.w 0x0[sp],r29
ram:000a60b6  ld.w 0x4[sp],r28
ram:000a60ba  ld.w 0x8[sp],r27
ram:000a60be  ld.w 0xc[sp],r26
ram:000a60c2  addi 0x14,sp,sp
ram:000a60c6  jmp [lp]
*/
