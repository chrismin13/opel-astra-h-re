// i2c_write @ ram:000a6ed2  (168 bytes)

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
          DAT_ram_010c2850 = 5;
          uVar2 = param_4 & 0xff;
        }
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
ram:000a6ed2  addi -0x14,sp,sp
ram:000a6ed6  st.w lp,0x10[sp]
ram:000a6eda  st.w r26,0xc[sp]
ram:000a6ede  st.w r27,0x8[sp]
ram:000a6ee2  st.w r28,0x4[sp]
ram:000a6ee6  st.w r29,0x0[sp]
ram:000a6eea  mov r6,r29
ram:000a6eec  zxb r29
ram:000a6eee  mov r7,r27
ram:000a6ef0  zxb r27
ram:000a6ef2  mov r8,r26
ram:000a6ef4  mov r9,r28
ram:000a6ef6  zxb r28
ram:000a6ef8  jarl 0x000a6ad2,lp
ram:000a6efc  mov r29,r17
ram:000a6efe  mov r17,r6
ram:000a6f00  jarl 0x000a6e12,lp
ram:000a6f04  cmp r0,r10
ram:000a6f06  bne 0x000a6f52
ram:000a6f08  mov r27,r16
ram:000a6f0a  mov r16,r6
ram:000a6f0c  jarl 0x000a6e12,lp
ram:000a6f10  cmp r0,r10
ram:000a6f12  bne 0x000a6f46
ram:000a6f14  mov 0x0,r29
ram:000a6f16  br 0x000a6f3c
ram:000a6f18  LAB_ram_000a6f18: mov r29,r15
ram:000a6f1a  add r26,r15
ram:000a6f1c  ld.bu 0x0[r15],r14
ram:000a6f20  mov r14,r6
ram:000a6f22  jarl 0x000a6e12,lp
ram:000a6f26  cmp r0,r10
ram:000a6f28  be 0x000a6f38
ram:000a6f2a  mov 0x5,r13
ram:000a6f2c  movhi 0x10c,r0,r1
ram:000a6f30  st.w r13,0x2850[r1]
ram:000a6f34  mov r28,r12
ram:000a6f36  mov r12,r29
ram:000a6f38  LAB_ram_000a6f38: add 0x1,r29
ram:000a6f3a  zxh r29
ram:000a6f3c  LAB_ram_000a6f3c: mov r29,r11
ram:000a6f3e  mov r28,r10
ram:000a6f40  cmp r10,r11
ram:000a6f42  bc 0x000a6f18
ram:000a6f44  br 0x000a6f5c
ram:000a6f46  LAB_ram_000a6f46: mov 0x4,r17
ram:000a6f48  movhi 0x10c,r0,r1
ram:000a6f4c  st.w r17,0x2850[r1]
ram:000a6f50  br 0x000a6f5c
ram:000a6f52  LAB_ram_000a6f52: mov 0x2,r16
ram:000a6f54  movhi 0x10c,r0,r1
ram:000a6f58  st.w r16,0x2850[r1]
ram:000a6f5c  LAB_ram_000a6f5c: jarl 0x000a6bc8,lp
ram:000a6f60  ld.w 0x10[sp],lp
ram:000a6f64  ld.w 0x0[sp],r29
ram:000a6f68  ld.w 0x4[sp],r28
ram:000a6f6c  ld.w 0x8[sp],r27
ram:000a6f70  ld.w 0xc[sp],r26
ram:000a6f74  addi 0x14,sp,sp
ram:000a6f78  jmp [lp]
*/
