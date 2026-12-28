// GL_DrawLine @ ram:000b0472  (290 bytes)

/* Line with any pen size, thick lines as filled polygon */

void GL_DrawLine(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iStack_2c;
  int iStack_28;
  short sStack_24;
  short sStack_22;
  short sStack_20;
  short sStack_1e;
  short sStack_1c;
  short sStack_1a;
  short sStack_18;
  short sStack_16;
  
  if (DAT_ram_010d46c8 == 1) {
    GL_DrawLine1();
  }
  else if (param_2 - param_4 != 0 || param_1 - param_3 != 0) {
    gl_line_offset(param_1 - param_3,param_2 - param_4,DAT_ram_010d46c8 - 1,&iStack_2c,&iStack_28);
    if (iStack_2c < 1) {
      iVar3 = iStack_2c + -1;
      iVar2 = iStack_2c;
    }
    else {
      iVar2 = iStack_2c + 1;
      iVar3 = iStack_2c;
    }
    if (iStack_28 < 1) {
      iVar1 = iStack_28 + -1;
    }
    else {
      iVar1 = iStack_28;
      iStack_28 = iStack_28 + 1;
    }
    sStack_18 = (short)(iVar2 / 2);
    sStack_24 = sStack_18 + (short)param_1;
    sStack_16 = (short)(iStack_28 / 2);
    sStack_22 = sStack_16 + (short)param_2;
    sStack_1c = (short)(iVar3 / 2);
    sStack_20 = (short)param_1 - sStack_1c;
    sStack_1a = (short)(iVar1 / 2);
    sStack_1e = (short)param_2 - sStack_1a;
    sStack_1c = (short)param_3 - sStack_1c;
    sStack_1a = (short)param_4 - sStack_1a;
    sStack_18 = sStack_18 + (short)param_3;
    sStack_16 = sStack_16 + (short)param_4;
    GL_FillPolygon(&sStack_24,4,0,0);
    gl_draw_line_end(param_1,param_2);
    gl_draw_line_end(param_3,param_4);
  }
  return;
}


/* ---- disassembly ----
ram:000b0472  addi -0x30,sp,sp
ram:000b0476  st.w lp,0x2c[sp]
ram:000b047a  st.w r29,0x1c[sp]
ram:000b047e  mov r6,r29
ram:000b0480  st.w r26,0x28[sp]
ram:000b0484  st.w r27,0x24[sp]
ram:000b0488  st.w r28,0x20[sp]
ram:000b048c  movhi 0x10d,r0,r15
ram:000b0490  ld.b 0x46c8[r15],r15
ram:000b0494  mov r7,r28
ram:000b0496  mov r8,r27
ram:000b0498  mov r9,r26
ram:000b049a  andi 0xff,r15,r15
ram:000b049e  cmp 0x1,r15
ram:000b04a0  bne 0x000b04a8
ram:000b04a2  jarl 0x000afefc,lp
ram:000b04a6  br 0x000b057a
ram:000b04a8  LAB_ram_000b04a8: sub r27,r6
ram:000b04aa  sub r26,r7
ram:000b04ac  mov r7,r16
ram:000b04ae  or r6,r16
ram:000b04b0  be 0x000b057a
ram:000b04b2  addi -0x1,r15,r8
ram:000b04b6  movea 0x8,sp,r13
ram:000b04ba  st.w r13,0x0[sp]
ram:000b04be  movea 0x4,sp,r9
ram:000b04c2  jarl 0x000b0396,lp
ram:000b04c6  ld.w 0x4[sp],r14
ram:000b04ca  cmp r0,r14
ram:000b04cc  ble 0x000b04dc
ram:000b04ce  addi 0x1,r14,r10
ram:000b04d2  mov r10,r11
ram:000b04d4  shr 0x1f,r11
ram:000b04d6  mov r14,r16
ram:000b04d8  shr 0x1f,r16
ram:000b04da  br 0x000b04e8
ram:000b04dc  LAB_ram_000b04dc: mov r14,r11
ram:000b04de  shr 0x1f,r11
ram:000b04e0  mov r14,r10
ram:000b04e2  add -0x1,r14
ram:000b04e4  mov r14,r16
ram:000b04e6  shr 0x1f,r16
ram:000b04e8  LAB_ram_000b04e8: add r11,r10
ram:000b04ea  sar 0x1,r10
ram:000b04ec  ld.w 0x8[sp],r12
ram:000b04f0  add r16,r14
ram:000b04f2  mov r14,r11
ram:000b04f4  sar 0x1,r11
ram:000b04f6  cmp r0,r12
ram:000b04f8  ble 0x000b050a
ram:000b04fa  addi 0x1,r12,r9
ram:000b04fe  mov r9,r17
ram:000b0500  shr 0x1f,r17
ram:000b0502  mov r12,r14
ram:000b0504  shr 0x1f,r14
ram:000b0506  mov r12,r8
ram:000b0508  br 0x000b0518
ram:000b050a  LAB_ram_000b050a: mov r12,r17
ram:000b050c  shr 0x1f,r17
ram:000b050e  mov r12,r9
ram:000b0510  addi -0x1,r12,r8
ram:000b0514  mov r8,r14
ram:000b0516  shr 0x1f,r14
ram:000b0518  LAB_ram_000b0518: add r17,r9
ram:000b051a  sar 0x1,r9
ram:000b051c  add r14,r8
ram:000b051e  sar 0x1,r8
ram:000b0520  mov r10,r16
ram:000b0522  add r29,r16
ram:000b0524  st.h r16,0xc[sp]
ram:000b0528  mov r9,r15
ram:000b052a  add r28,r15
ram:000b052c  st.h r15,0xe[sp]
ram:000b0530  mov r29,r14
ram:000b0532  sub r11,r14
ram:000b0534  st.h r14,0x10[sp]
ram:000b0538  mov r28,r13
ram:000b053a  sub r8,r13
ram:000b053c  st.h r13,0x12[sp]
ram:000b0540  mov r27,r12
ram:000b0542  sub r11,r12
ram:000b0544  st.h r12,0x14[sp]
ram:000b0548  mov r26,r11
ram:000b054a  sub r8,r11
ram:000b054c  st.h r11,0x16[sp]
ram:000b0550  add r27,r10
ram:000b0552  st.h r10,0x18[sp]
ram:000b0556  add r26,r9
ram:000b0558  st.h r9,0x1a[sp]
ram:000b055c  movea 0xc,sp,r6
ram:000b0560  mov 0x4,r7
ram:000b0562  mov 0x0,r8
ram:000b0564  mov 0x0,r9
ram:000b0566  jarl 0x000b0b8a,lp
ram:000b056a  mov r29,r6
ram:000b056c  mov r28,r7
ram:000b056e  jarl 0x000b045e,lp
ram:000b0572  mov r27,r6
ram:000b0574  mov r26,r7
ram:000b0576  jarl 0x000b045e,lp
ram:000b057a  LAB_ram_000b057a: ld.w 0x28[sp],r26
ram:000b057e  ld.w 0x24[sp],r27
ram:000b0582  ld.w 0x20[sp],r28
ram:000b0586  ld.w 0x1c[sp],r29
ram:000b058a  ld.w 0x2c[sp],lp
ram:000b058e  addi 0x30,sp,sp
ram:000b0592  jmp [lp]
*/
