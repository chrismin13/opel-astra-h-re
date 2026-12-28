// FuRuCom_QueueResponse @ ram:0006dce2  (208 bytes)

/* Adds a 7-byte display response with node id and time */

void FuRuCom_QueueResponse(undefined4 param_1,undefined2 param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FuRuCom_IsQueueFull();
  if (iVar1 == 0) {
    uVar2 = (uint)DAT_ram_010aa41e;
    *(undefined2 *)(&DAT_ram_010aa50c + uVar2 * 0x20) = param_2;
    *(undefined4 *)(&DAT_ram_010aa510 + uVar2 * 0x20) = DAT_ram_010d3fac;
    memcpy((&DAT_ram_010aa518)[uVar2 * 8],param_1,7);
    *(undefined2 *)(&DAT_ram_010aa51c + uVar2 * 0x20) = 7;
    DAT_ram_010aa41e = (DAT_ram_010aa41e + 1) - (DAT_ram_010aa41e + 1 & 0xffe0);
  }
  return;
}


/* ---- disassembly ----
ram:0006dce2  add -0x10,sp
ram:0006dce4  st.w lp,0xc[sp]
ram:0006dce8  st.w r27,0x8[sp]
ram:0006dcec  st.w r28,0x4[sp]
ram:0006dcf0  st.w r29,0x0[sp]
ram:0006dcf4  mov r6,r27
ram:0006dcf6  mov r7,r28
ram:0006dcf8  zxh r28
ram:0006dcfa  jarl 0x0006dc88,lp
ram:0006dcfe  cmp r0,r10
ram:0006dd00  bne 0x0006dd9c
ram:0006dd02  movhi 0x10b,r0,r29
ram:0006dd06  ld.hu -0x5be2[r29],r29
ram:0006dd0a  mov r29,r16
ram:0006dd0c  shl 0x5,r16
ram:0006dd0e  mov r16,r17
ram:0006dd10  mov 0x10aa50c,r14
ram:0006dd16  mov r17,r15
ram:0006dd18  add r14,r15
ram:0006dd1a  st.h r28,0x0[r15]
ram:0006dd1e  mov r29,r12
ram:0006dd20  shl 0x5,r12
ram:0006dd22  mov r12,r13
ram:0006dd24  mov 0x10aa50c,r10
ram:0006dd2a  mov r13,r11
ram:0006dd2c  add r10,r11
ram:0006dd2e  movhi 0x10d,r0,r17
ram:0006dd32  ld.w 0x3fac[r17],r17
ram:0006dd36  st.w r17,0x4[r11]
ram:0006dd3a  mov r29,r15
ram:0006dd3c  shl 0x5,r15
ram:0006dd3e  mov r15,r16
ram:0006dd40  mov 0x10aa50c,r13
ram:0006dd46  mov r16,r14
ram:0006dd48  add r13,r14
ram:0006dd4a  ld.w 0xc[r14],r6
ram:0006dd4e  mov r27,r7
ram:0006dd50  mov 0x7,r8
ram:0006dd52  jarl 0x000a9e48,lp
ram:0006dd56  mov r29,r11
ram:0006dd58  shl 0x5,r11
ram:0006dd5a  mov r11,r12
ram:0006dd5c  mov 0x10aa50c,r17
ram:0006dd62  mov r12,r10
ram:0006dd64  add r17,r10
ram:0006dd66  mov 0x7,r16
ram:0006dd68  st.h r16,0x10[r10]
ram:0006dd6c  movhi 0x10b,r0,r15
ram:0006dd70  ld.hu -0x5be2[r15],r15
ram:0006dd74  addi 0x1,r15,r15
ram:0006dd78  mov r15,r14
ram:0006dd7a  sar 0x1f,r14
ram:0006dd7c  andi 0x1f,r14,r13
ram:0006dd80  mov r15,r12
ram:0006dd82  add r13,r12
ram:0006dd84  movea -0x20,r0,r10
ram:0006dd88  mov r12,r11
ram:0006dd8a  and r10,r11
ram:0006dd8c  mov r15,r17
ram:0006dd8e  sub r11,r17
ram:0006dd90  mov r17,r16
ram:0006dd92  zxh r16
ram:0006dd94  movhi 0x10b,r0,r1
ram:0006dd98  st.h r16,-0x5be2[r1]
ram:0006dd9c  LAB_ram_0006dd9c: ld.w 0xc[sp],lp
ram:0006dda0  ld.w 0x0[sp],r29
ram:0006dda4  ld.w 0x4[sp],r28
ram:0006dda8  ld.w 0x8[sp],r27
ram:0006ddac  addi 0x10,sp,sp
ram:0006ddb0  jmp [lp]
*/
