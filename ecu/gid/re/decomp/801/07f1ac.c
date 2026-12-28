// FUN_ram_0007f1ac @ ram:0007f1ac  (410 bytes)

void FUN_ram_0007f1ac(int param_1,undefined4 param_2,undefined4 param_3,code *param_4,byte param_5)

{
  byte bVar1;
  uint uVar2;
  undefined1 uStack_64;
  undefined1 local_63;
  undefined1 local_62;
  undefined1 local_61;
  undefined1 local_60;
  undefined1 local_5f;
  undefined1 local_5e;
  undefined1 auStack_5c [64];
  
  bVar1 = *(byte *)((uint)param_5 + param_1 + 0xb87);
  FUN_ram_0008bf60(param_2,0,0);
  FUN_ram_0008c312(param_2,param_3);
  FUN_ram_0008c466(param_2,0,0x16);
  (*param_4)(&uStack_64);
  FUN_ram_000bd96e(auStack_5c,"%02x%02x%02x%02x%02x%02x%02x",uStack_64,local_63,local_62,local_61,
                   local_60,local_5f,local_5e);
  FUN_ram_0008c312(param_2,auStack_5c);
  uVar2 = (uint)bVar1 * 0x19;
  FUN_ram_0008c466(param_2,0,0x1a);
  FUN_ram_000bd96e(auStack_5c,&DAT_ram_000d6c28,(uint)param_5);
  FUN_ram_0008c466(param_2,1,0x1a);
  FUN_ram_0008c312(param_2,auStack_5c);
  if (uVar2 == 0) {
    FUN_ram_000bd96e(auStack_5c,&DAT_ram_000d6c2c);
    FUN_ram_0008c312(param_2,auStack_5c);
  }
  else {
    FUN_ram_0008c612(param_2,0);
    FUN_ram_000bd96e(auStack_5c,"%d.%1ds",uVar2 / 10,uVar2 % 10);
    FUN_ram_0008c312(param_2,auStack_5c);
  }
  return;
}


/* ---- disassembly ----
ram:0007f1ac  addi -0x78,sp,sp
ram:0007f1b0  st.w lp,0x74[sp]
ram:0007f1b4  st.w r24,0x70[sp]
ram:0007f1b8  st.w r25,0x6c[sp]
ram:0007f1bc  st.w r26,0x68[sp]
ram:0007f1c0  st.w r27,0x64[sp]
ram:0007f1c4  st.w r28,0x60[sp]
ram:0007f1c8  st.w r29,0x5c[sp]
ram:0007f1cc  mov r6,r10
ram:0007f1ce  mov r7,r29
ram:0007f1d0  mov r8,r24
ram:0007f1d2  mov r9,r27
ram:0007f1d4  ld.bu 0x78[sp],r26
ram:0007f1d8  movea 0xb88,r10,r16
ram:0007f1dc  addi -0x1,r16,r17
ram:0007f1e0  mov r26,r15
ram:0007f1e2  mov r15,r14
ram:0007f1e4  add r17,r14
ram:0007f1e6  ld.bu 0x0[r14],r25
ram:0007f1ea  movea 0x1c,sp,r28
ram:0007f1ee  mov r29,r6
ram:0007f1f0  mov 0x0,r7
ram:0007f1f2  mov 0x0,r8
ram:0007f1f4  jarl 0x0008bf60,lp
ram:0007f1f8  mov r29,r6
ram:0007f1fa  mov r24,r7
ram:0007f1fc  jarl 0x0008c312,lp
ram:0007f200  mov r29,r6
ram:0007f202  mov 0x0,r7
ram:0007f204  movea 0x16,r0,r8
ram:0007f208  jarl 0x0008c466,lp
ram:0007f20c  movea 0x14,sp,r6
ram:0007f210  mov 0x7f218,lp
ram:0007f216  jmp [r27]
ram:0007f218  mov r28,r6
ram:0007f21a  ld.bu 0x14[sp],r13
ram:0007f21e  mov r13,r8
ram:0007f220  movea 0x14,sp,r11
ram:0007f224  addi 0x1,r11,r12
ram:0007f228  ld.bu 0x0[r12],r10
ram:0007f22c  mov r10,r9
ram:0007f22e  movea 0x14,sp,r16
ram:0007f232  addi 0x2,r16,r17
ram:0007f236  ld.bu 0x0[r17],r15
ram:0007f23a  st.w r15,0x0[sp]
ram:0007f23e  movea 0x14,sp,r13
ram:0007f242  addi 0x3,r13,r14
ram:0007f246  ld.bu 0x0[r14],r12
ram:0007f24a  st.w r12,0x4[sp]
ram:0007f24e  movea 0x14,sp,r17
ram:0007f252  addi 0x4,r17,r11
ram:0007f256  ld.bu 0x0[r11],r16
ram:0007f25a  st.w r16,0x8[sp]
ram:0007f25e  movea 0x14,sp,r13
ram:0007f262  addi 0x5,r13,r14
ram:0007f266  ld.bu 0x0[r14],r11
ram:0007f26a  st.w r11,0xc[sp]
ram:0007f26e  movea 0x14,sp,r14
ram:0007f272  addi 0x6,r14,r17
ram:0007f276  ld.bu 0x0[r17],r13
ram:0007f27a  st.w r13,0x10[sp]
ram:0007f27e  mov 0xd6c30,r7
ram:0007f284  jarl 0x000bd96e,lp
ram:0007f288  mov r29,r6
ram:0007f28a  mov r28,r7
ram:0007f28c  jarl 0x0008c312,lp
ram:0007f290  mulhi 0x19,r25,r12
ram:0007f294  mov r12,r11
ram:0007f296  zxh r11
ram:0007f298  mov r11,r27
ram:0007f29a  mov 0xa,r17
ram:0007f29c  mov r27,r10
ram:0007f29e  divh r17,r10
ram:0007f2a0  mov r10,r16
ram:0007f2a2  zxh r16
ram:0007f2a4  mov r16,r25
ram:0007f2a6  mov 0xa,r14
ram:0007f2a8  mov r27,r13
ram:0007f2aa  divh r14,r13,r15
ram:0007f2ae  mov r15,r12
ram:0007f2b0  zxb r12
ram:0007f2b2  mov r12,r24
ram:0007f2b4  mov r29,r6
ram:0007f2b6  mov 0x0,r7
ram:0007f2b8  movea 0x1a,r0,r8
ram:0007f2bc  jarl 0x0008c466,lp
ram:0007f2c0  mov r28,r6
ram:0007f2c2  mov r26,r11
ram:0007f2c4  mov r11,r8
ram:0007f2c6  mov 0xd6c28,r7
ram:0007f2cc  jarl 0x000bd96e,lp
ram:0007f2d0  mov r29,r6
ram:0007f2d2  mov 0x1,r7
ram:0007f2d4  movea 0x1a,r0,r8
ram:0007f2d8  jarl 0x0008c466,lp
ram:0007f2dc  mov r29,r6
ram:0007f2de  mov r28,r7
ram:0007f2e0  jarl 0x0008c312,lp
ram:0007f2e4  mov r27,r10
ram:0007f2e6  cmp r0,r10
ram:0007f2e8  bne 0x0007f300
ram:0007f2ea  mov r28,r6
ram:0007f2ec  mov 0xd6c2c,r7
ram:0007f2f2  jarl 0x000bd96e,lp
ram:0007f2f6  mov r29,r6
ram:0007f2f8  mov r28,r7
ram:0007f2fa  jarl 0x0008c312,lp
ram:0007f2fe  br 0x0007f324
ram:0007f300  LAB_ram_0007f300: mov r29,r6
ram:0007f302  mov 0x0,r7
ram:0007f304  jarl 0x0008c612,lp
ram:0007f308  mov r28,r6
ram:0007f30a  mov r25,r17
ram:0007f30c  mov r17,r8
ram:0007f30e  mov r24,r16
ram:0007f310  mov r16,r9
ram:0007f312  mov 0xd6c20,r7
ram:0007f318  jarl 0x000bd96e,lp
ram:0007f31c  mov r29,r6
ram:0007f31e  mov r28,r7
ram:0007f320  jarl 0x0008c312,lp
ram:0007f324  LAB_ram_0007f324: ld.w 0x74[sp],lp
ram:0007f328  ld.w 0x5c[sp],r29
ram:0007f32c  ld.w 0x60[sp],r28
ram:0007f330  ld.w 0x64[sp],r27
ram:0007f334  ld.w 0x68[sp],r26
ram:0007f338  ld.w 0x6c[sp],r25
ram:0007f33c  ld.w 0x70[sp],r24
ram:0007f340  addi 0x78,sp,sp
ram:0007f344  jmp [lp]
*/
