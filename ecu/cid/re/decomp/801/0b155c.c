// GL_DrawPolygon @ ram:000b155c  (148 bytes)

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
ram:000b155c  addi -0x18,sp,sp
ram:000b1560  st.w lp,0x14[sp]
ram:000b1564  st.w r25,0x10[sp]
ram:000b1568  st.w r26,0xc[sp]
ram:000b156c  st.w r27,0x8[sp]
ram:000b1570  st.w r29,0x0[sp]
ram:000b1574  st.w r28,0x4[sp]
ram:000b1578  mov r6,r28
ram:000b157a  mov r28,r29
ram:000b157c  ld.h 0x0[r29],r6
ram:000b1580  mov r8,r26
ram:000b1582  mov r7,r27
ram:000b1584  ld.h 0x2[r29],r7
ram:000b1588  mov r9,r25
ram:000b158a  add r26,r6
ram:000b158c  add r25,r7
ram:000b158e  jarl 0x000b108e,lp
ram:000b1592  br 0x000b15a6
ram:000b1594  LAB_ram_000b1594: ld.h 0x4[r29],r6
ram:000b1598  ld.h 0x6[r29],r7
ram:000b159c  add 0x4,r29
ram:000b159e  add r26,r6
ram:000b15a0  add r25,r7
ram:000b15a2  jarl 0x000b14b0,lp
ram:000b15a6  LAB_ram_000b15a6: add -0x1,r27
ram:000b15a8  cmp r0,r27
ram:000b15aa  bgt 0x000b1594
ram:000b15ac  ld.h 0x0[r29],r17
ram:000b15b0  ld.h 0x0[r28],r10
ram:000b15b4  cmp r10,r17
ram:000b15b6  bne 0x000b15c4
ram:000b15b8  ld.h 0x2[r28],r15
ram:000b15bc  ld.h 0x2[r29],r16
ram:000b15c0  cmp r15,r16
ram:000b15c2  be 0x000b15d2
ram:000b15c4  LAB_ram_000b15c4: ld.h 0x2[r28],r7
ram:000b15c8  mov r26,r6
ram:000b15ca  add r10,r6
ram:000b15cc  add r25,r7
ram:000b15ce  jarl 0x000b14b0,lp
ram:000b15d2  LAB_ram_000b15d2: ld.w 0x10[sp],r25
ram:000b15d6  ld.w 0xc[sp],r26
ram:000b15da  ld.w 0x8[sp],r27
ram:000b15de  ld.w 0x4[sp],r28
ram:000b15e2  ld.w 0x0[sp],r29
ram:000b15e6  ld.w 0x14[sp],lp
ram:000b15ea  addi 0x18,sp,sp
ram:000b15ee  jmp [lp]
*/
