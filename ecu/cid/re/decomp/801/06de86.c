// FuRuCom_QueueResponse @ ram:0006de86  (208 bytes)

/* Adds a 7-byte display response with node id and time */

void FuRuCom_QueueResponse(undefined4 param_1,undefined2 param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FuRuCom_IsQueueFull();
  if (iVar1 == 0) {
    uVar2 = (uint)DAT_ram_010aa54a;
    *(undefined2 *)(&DAT_ram_010aa638 + uVar2 * 0x20) = param_2;
    *(undefined4 *)(&DAT_ram_010aa63c + uVar2 * 0x20) = DAT_ram_010d48d4;
    memcpy((&DAT_ram_010aa644)[uVar2 * 8],param_1,7);
    *(undefined2 *)(&DAT_ram_010aa648 + uVar2 * 0x20) = 7;
    DAT_ram_010aa54a = (DAT_ram_010aa54a + 1) - (DAT_ram_010aa54a + 1 & 0xffe0);
  }
  return;
}


/* ---- disassembly ----
ram:0006de86  add -0x10,sp
ram:0006de88  st.w lp,0xc[sp]
ram:0006de8c  st.w r27,0x8[sp]
ram:0006de90  st.w r28,0x4[sp]
ram:0006de94  st.w r29,0x0[sp]
ram:0006de98  mov r6,r27
ram:0006de9a  mov r7,r28
ram:0006de9c  zxh r28
ram:0006de9e  jarl 0x0006de2c,lp
ram:0006dea2  cmp r0,r10
ram:0006dea4  bne 0x0006df40
ram:0006dea6  movhi 0x10b,r0,r29
ram:0006deaa  ld.hu -0x5ab6[r29],r29
ram:0006deae  mov r29,r16
ram:0006deb0  shl 0x5,r16
ram:0006deb2  mov r16,r17
ram:0006deb4  mov 0x10aa638,r14
ram:0006deba  mov r17,r15
ram:0006debc  add r14,r15
ram:0006debe  st.h r28,0x0[r15]
ram:0006dec2  mov r29,r12
ram:0006dec4  shl 0x5,r12
ram:0006dec6  mov r12,r13
ram:0006dec8  mov 0x10aa638,r10
ram:0006dece  mov r13,r11
ram:0006ded0  add r10,r11
ram:0006ded2  movhi 0x10d,r0,r17
ram:0006ded6  ld.w 0x48d4[r17],r17
ram:0006deda  st.w r17,0x4[r11]
ram:0006dede  mov r29,r15
ram:0006dee0  shl 0x5,r15
ram:0006dee2  mov r15,r16
ram:0006dee4  mov 0x10aa638,r13
ram:0006deea  mov r16,r14
ram:0006deec  add r13,r14
ram:0006deee  ld.w 0xc[r14],r6
ram:0006def2  mov r27,r7
ram:0006def4  mov 0x7,r8
ram:0006def6  jarl 0x000aacf8,lp
ram:0006defa  mov r29,r11
ram:0006defc  shl 0x5,r11
ram:0006defe  mov r11,r12
ram:0006df00  mov 0x10aa638,r17
ram:0006df06  mov r12,r10
ram:0006df08  add r17,r10
ram:0006df0a  mov 0x7,r16
ram:0006df0c  st.h r16,0x10[r10]
ram:0006df10  movhi 0x10b,r0,r15
ram:0006df14  ld.hu -0x5ab6[r15],r15
ram:0006df18  addi 0x1,r15,r15
ram:0006df1c  mov r15,r14
ram:0006df1e  sar 0x1f,r14
ram:0006df20  andi 0x1f,r14,r13
ram:0006df24  mov r15,r12
ram:0006df26  add r13,r12
ram:0006df28  movea -0x20,r0,r10
ram:0006df2c  mov r12,r11
ram:0006df2e  and r10,r11
ram:0006df30  mov r15,r17
ram:0006df32  sub r11,r17
ram:0006df34  mov r17,r16
ram:0006df36  zxh r16
ram:0006df38  movhi 0x10b,r0,r1
ram:0006df3c  st.h r16,-0x5ab6[r1]
ram:0006df40  LAB_ram_0006df40: ld.w 0xc[sp],lp
ram:0006df44  ld.w 0x0[sp],r29
ram:0006df48  ld.w 0x4[sp],r28
ram:0006df4c  ld.w 0x8[sp],r27
ram:0006df50  addi 0x10,sp,sp
ram:0006df54  jmp [lp]
*/
