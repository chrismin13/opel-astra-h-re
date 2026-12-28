// GL_DrawPolygon @ ram:000b06ac  (148 bytes)

/* Closed polygon outline */

void GL_DrawPolygon(short *param_1,int param_2,int param_3,int param_4)

{
  short *psVar1;
  short *psVar2;
  short *psVar3;
  
  GL_MoveTo(*param_1 + param_3,param_1[1] + param_4);
  psVar3 = param_1;
  while (param_2 = param_2 + -1, 0 < param_2) {
    psVar1 = psVar3 + 2;
    psVar2 = psVar3 + 3;
    psVar3 = psVar3 + 2;
    GL_DrawLineTo(*psVar1 + param_3,*psVar2 + param_4);
  }
  if (((int)*psVar3 != (int)*param_1) || (psVar3[1] != param_1[1])) {
    GL_DrawLineTo(param_3 + *param_1,param_1[1] + param_4);
  }
  return;
}


/* ---- disassembly ----
ram:000b06ac  addi -0x18,sp,sp
ram:000b06b0  st.w lp,0x14[sp]
ram:000b06b4  st.w r25,0x10[sp]
ram:000b06b8  st.w r26,0xc[sp]
ram:000b06bc  st.w r27,0x8[sp]
ram:000b06c0  st.w r29,0x0[sp]
ram:000b06c4  st.w r28,0x4[sp]
ram:000b06c8  mov r6,r28
ram:000b06ca  mov r28,r29
ram:000b06cc  ld.h 0x0[r29],r6
ram:000b06d0  mov r8,r26
ram:000b06d2  mov r7,r27
ram:000b06d4  ld.h 0x2[r29],r7
ram:000b06d8  mov r9,r25
ram:000b06da  add r26,r6
ram:000b06dc  add r25,r7
ram:000b06de  jarl 0x000b01de,lp
ram:000b06e2  br 0x000b06f6
ram:000b06e4  LAB_ram_000b06e4: ld.h 0x4[r29],r6
ram:000b06e8  ld.h 0x6[r29],r7
ram:000b06ec  add 0x4,r29
ram:000b06ee  add r26,r6
ram:000b06f0  add r25,r7
ram:000b06f2  jarl 0x000b0600,lp
ram:000b06f6  LAB_ram_000b06f6: add -0x1,r27
ram:000b06f8  cmp r0,r27
ram:000b06fa  bgt 0x000b06e4
ram:000b06fc  ld.h 0x0[r29],r17
ram:000b0700  ld.h 0x0[r28],r10
ram:000b0704  cmp r10,r17
ram:000b0706  bne 0x000b0714
ram:000b0708  ld.h 0x2[r28],r15
ram:000b070c  ld.h 0x2[r29],r16
ram:000b0710  cmp r15,r16
ram:000b0712  be 0x000b0722
ram:000b0714  LAB_ram_000b0714: ld.h 0x2[r28],r7
ram:000b0718  mov r26,r6
ram:000b071a  add r10,r6
ram:000b071c  add r25,r7
ram:000b071e  jarl 0x000b0600,lp
ram:000b0722  LAB_ram_000b0722: ld.w 0x10[sp],r25
ram:000b0726  ld.w 0xc[sp],r26
ram:000b072a  ld.w 0x8[sp],r27
ram:000b072e  ld.w 0x4[sp],r28
ram:000b0732  ld.w 0x0[sp],r29
ram:000b0736  ld.w 0x14[sp],lp
ram:000b073a  addi 0x18,sp,sp
ram:000b073e  jmp [lp]
*/
