// FUN_ram_00062f3a @ ram:00062f3a  (172 bytes)

void FUN_ram_00062f3a(undefined4 param_1,undefined1 param_2,char param_3,undefined2 param_4,
                     undefined2 param_5,undefined2 param_6,ushort param_7)

{
  int iVar1;
  ushort uVar2;
  
  iVar1 = FUN_ram_00062704();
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
      FUN_ram_00062bfe(param_1,param_2,0);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00062f3a  addi -0x20,sp,sp
ram:00062f3e  st.w lp,0x1c[sp]
ram:00062f42  st.w r28,0x4[sp]
ram:00062f46  mov r8,r28
ram:00062f48  zxb r28
ram:00062f4a  st.w r27,0x8[sp]
ram:00062f4e  mov r9,r27
ram:00062f50  sxh r27
ram:00062f52  st.w r24,0x14[sp]
ram:00062f56  ld.h 0x20[sp],r24
ram:00062f5a  st.w r23,0x18[sp]
ram:00062f5e  ld.hu 0x24[sp],r23
ram:00062f62  st.w r25,0x10[sp]
ram:00062f66  ld.hu 0x28[sp],r25
ram:00062f6a  st.w r26,0xc[sp]
ram:00062f6e  mov r6,r26
ram:00062f70  st.w r29,0x0[sp]
ram:00062f74  zxb r7
ram:00062f76  mov r7,r29
ram:00062f78  jarl 0x00062704,lp
ram:00062f7c  cmp r0,r10
ram:00062f7e  be 0x00062fc0
ram:00062f80  st.b r28,0x1[r10]
ram:00062f84  addi -0xff,r28,r0
ram:00062f88  be 0x00062fc0
ram:00062f8a  st.h r27,0x2[r10]
ram:00062f8e  st.h r24,0x4[r10]
ram:00062f92  st.h r23,0x6[r10]
ram:00062f96  movea 0x100,r0,r14
ram:00062f9a  addi -0x100,r25,r0
ram:00062f9e  bc 0x00062fa4
ram:00062fa0  mov r25,r14
ram:00062fa2  zxh r14
ram:00062fa4  LAB_ram_00062fa4: ld.bu 0xe[r10],r13
ram:00062fa8  st.h r14,0x8[r10]
ram:00062fac  cmp r0,r13
ram:00062fae  bne 0x00062fc0
ram:00062fb0  mov 0x1,r12
ram:00062fb2  st.b r12,0xe[r10]
ram:00062fb6  mov r26,r6
ram:00062fb8  mov r29,r7
ram:00062fba  mov 0x0,r8
ram:00062fbc  jarl 0x00062bfe,lp
ram:00062fc0  LAB_ram_00062fc0: ld.w 0x18[sp],r23
ram:00062fc4  ld.w 0x14[sp],r24
ram:00062fc8  ld.w 0x10[sp],r25
ram:00062fcc  ld.w 0xc[sp],r26
ram:00062fd0  ld.w 0x8[sp],r27
ram:00062fd4  ld.w 0x4[sp],r28
ram:00062fd8  ld.w 0x0[sp],r29
ram:00062fdc  ld.w 0x1c[sp],lp
ram:00062fe0  addi 0x20,sp,sp
ram:00062fe4  jmp [lp]
*/
