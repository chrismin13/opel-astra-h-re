// FUN_ram_000b7eba @ ram:000b7eba  (200 bytes)

void FUN_ram_000b7eba(int param_1,int param_2,undefined4 param_3,byte *param_4,int param_5,
                     int param_6,undefined1 *param_7)

{
  byte bVar1;
  bool bVar2;
  
  if ((DAT_ram_010454ac & 3) == 0) {
    do {
      bVar1 = *param_4;
      param_4 = param_4 + 1;
      *param_7 = *(undefined1 *)((uint)bVar1 + param_6);
      param_7 = param_7 + 1;
      bVar2 = param_5 != 1;
      param_5 = param_5 + -1;
    } while (bVar2);
  }
  else if ((DAT_ram_010454ac & 3) == 2) {
    do {
      if ((*param_4 != 0) && (*param_7 = *(undefined1 *)((uint)*param_4 + param_6), param_1 != 0)) {
        (*(code *)**(undefined4 **)(param_1 + 8))(param_1,param_2,param_3);
      }
      param_2 = param_2 + 1;
      param_7 = param_7 + 1;
      param_4 = param_4 + 1;
      bVar2 = param_5 != 1;
      param_5 = param_5 + -1;
    } while (bVar2);
  }
  return;
}


/* ---- disassembly ----
ram:000b7eba  addi -0x20,sp,sp
ram:000b7ebe  st.w lp,0x1c[sp]
ram:000b7ec2  st.w r26,0xc[sp]
ram:000b7ec6  mov r6,r26
ram:000b7ec8  st.w r25,0x10[sp]
ram:000b7ecc  mov r7,r25
ram:000b7ece  st.w r23,0x18[sp]
ram:000b7ed2  mov r8,r23
ram:000b7ed4  st.w r29,0x0[sp]
ram:000b7ed8  mov r9,r29
ram:000b7eda  st.w r24,0x14[sp]
ram:000b7ede  st.w r27,0x8[sp]
ram:000b7ee2  st.w r28,0x4[sp]
ram:000b7ee6  movhi 0x104,r0,r17
ram:000b7eea  ld.b 0x54ac[r17],r17
ram:000b7eee  ld.w 0x20[sp],r28
ram:000b7ef2  ld.w 0x24[sp],r24
ram:000b7ef6  ld.w 0x28[sp],r27
ram:000b7efa  andi 0x3,r17,r15
ram:000b7efe  be 0x000b7f06
ram:000b7f00  cmp 0x2,r15
ram:000b7f02  be 0x000b7f22
ram:000b7f04  br 0x000b7f5c
ram:000b7f06  LAB_ram_000b7f06: ld.b 0x0[r29],r13
ram:000b7f0a  andi 0xff,r13,r13
ram:000b7f0e  add r24,r13
ram:000b7f10  ld.b 0x0[r13],r12
ram:000b7f14  add 0x1,r29
ram:000b7f16  st.b r12,0x0[r27]
ram:000b7f1a  add 0x1,r27
ram:000b7f1c  add -0x1,r28
ram:000b7f1e  bne 0x000b7f06
ram:000b7f20  br 0x000b7f5c
ram:000b7f22  LAB_ram_000b7f22: ld.b 0x0[r29],r10
ram:000b7f26  andi 0xff,r10,r10
ram:000b7f2a  be 0x000b7f52
ram:000b7f2c  add r24,r10
ram:000b7f2e  ld.b 0x0[r10],r17
ram:000b7f32  cmp r0,r26
ram:000b7f34  st.b r17,0x0[r27]
ram:000b7f38  be 0x000b7f52
ram:000b7f3a  ld.w 0x8[r26],r16
ram:000b7f3e  mov r25,r7
ram:000b7f40  mov r26,r6
ram:000b7f42  ld.w 0x0[r16],r16
ram:000b7f46  movhi 0xb,r0,lp
ram:000b7f4a  movea 0x7f52,lp,lp
ram:000b7f4e  mov r23,r8
ram:000b7f50  jmp [r16]
ram:000b7f52  LAB_ram_000b7f52: add 0x1,r25
ram:000b7f54  add 0x1,r27
ram:000b7f56  add 0x1,r29
ram:000b7f58  add -0x1,r28
ram:000b7f5a  bne 0x000b7f22
ram:000b7f5c  LAB_ram_000b7f5c: ld.w 0x18[sp],r23
ram:000b7f60  ld.w 0x14[sp],r24
ram:000b7f64  ld.w 0x10[sp],r25
ram:000b7f68  ld.w 0xc[sp],r26
ram:000b7f6c  ld.w 0x8[sp],r27
ram:000b7f70  ld.w 0x4[sp],r28
ram:000b7f74  ld.w 0x0[sp],r29
ram:000b7f78  ld.w 0x1c[sp],lp
ram:000b7f7c  addi 0x20,sp,sp
ram:000b7f80  jmp [lp]
*/
