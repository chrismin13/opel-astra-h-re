// FUN_ram_00062f00 @ ram:00062f00  (172 bytes)

void FUN_ram_00062f00(undefined4 param_1,undefined1 param_2,char param_3,undefined2 param_4,
                     undefined2 param_5,undefined2 param_6,ushort param_7)

{
  int iVar1;
  ushort uVar2;
  
  iVar1 = FUN_ram_000626ca();
  if ((iVar1 != 0) && (*(char *)(iVar1 + 1) = param_3, param_3 != -1)) {
    *(undefined2 *)(iVar1 + 2) = param_4;
    *(undefined2 *)(iVar1 + 4) = param_5;
    *(undefined2 *)(iVar1 + 6) = param_6;
    uVar2 = 0x100;
    if (param_7 < 0x100) {
      uVar2 = param_7;
    }
    *(ushort *)(iVar1 + 8) = uVar2;
    if (*(char *)(iVar1 + 0xe) == '\0') {
      *(undefined1 *)(iVar1 + 0xe) = 1;
      FUN_ram_00062bc4(param_1,param_2,0);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00062f00  addi -0x20,sp,sp
ram:00062f04  st.w lp,0x1c[sp]
ram:00062f08  st.w r28,0x4[sp]
ram:00062f0c  mov r8,r28
ram:00062f0e  zxb r28
ram:00062f10  st.w r27,0x8[sp]
ram:00062f14  mov r9,r27
ram:00062f16  sxh r27
ram:00062f18  st.w r24,0x14[sp]
ram:00062f1c  ld.h 0x20[sp],r24
ram:00062f20  st.w r23,0x18[sp]
ram:00062f24  ld.hu 0x24[sp],r23
ram:00062f28  st.w r25,0x10[sp]
ram:00062f2c  ld.hu 0x28[sp],r25
ram:00062f30  st.w r26,0xc[sp]
ram:00062f34  mov r6,r26
ram:00062f36  st.w r29,0x0[sp]
ram:00062f3a  zxb r7
ram:00062f3c  mov r7,r29
ram:00062f3e  jarl 0x000626ca,lp
ram:00062f42  cmp r0,r10
ram:00062f44  be 0x00062f86
ram:00062f46  st.b r28,0x1[r10]
ram:00062f4a  addi -0xff,r28,r0
ram:00062f4e  be 0x00062f86
ram:00062f50  st.h r27,0x2[r10]
ram:00062f54  st.h r24,0x4[r10]
ram:00062f58  st.h r23,0x6[r10]
ram:00062f5c  movea 0x100,r0,r14
ram:00062f60  addi -0x100,r25,r0
ram:00062f64  bc 0x00062f6a
ram:00062f66  mov r25,r14
ram:00062f68  zxh r14
ram:00062f6a  LAB_ram_00062f6a: ld.bu 0xe[r10],r13
ram:00062f6e  st.h r14,0x8[r10]
ram:00062f72  cmp r0,r13
ram:00062f74  bne 0x00062f86
ram:00062f76  mov 0x1,r12
ram:00062f78  st.b r12,0xe[r10]
ram:00062f7c  mov r26,r6
ram:00062f7e  mov r29,r7
ram:00062f80  mov 0x0,r8
ram:00062f82  jarl 0x00062bc4,lp
ram:00062f86  LAB_ram_00062f86: ld.w 0x18[sp],r23
ram:00062f8a  ld.w 0x14[sp],r24
ram:00062f8e  ld.w 0x10[sp],r25
ram:00062f92  ld.w 0xc[sp],r26
ram:00062f96  ld.w 0x8[sp],r27
ram:00062f9a  ld.w 0x4[sp],r28
ram:00062f9e  ld.w 0x0[sp],r29
ram:00062fa2  ld.w 0x1c[sp],lp
ram:00062fa6  addi 0x20,sp,sp
ram:00062faa  jmp [lp]
*/
