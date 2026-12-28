// wm_paint_transparent @ ram:000b4ffa  (178 bytes)

/* Paints one transparent window in a rectangle */

bool wm_paint_transparent(short param_1,short *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = GUI_ALLOC_h2p((int)DAT_ram_010d5018);
  iVar4 = GUI_RectsIntersect(iVar3 + 8,param_2);
  uVar2 = DAT_ram_010d5020;
  uVar1 = DAT_ram_010d501c;
  if (iVar4 != 0) {
    GUI__IntersectRects(param_2 + 4,param_2,iVar3 + 8);
    DAT_ram_010d501c = (int)*param_2;
    DAT_ram_010d5020 = (int)param_2[1];
    DAT_ram_010d546c = param_1;
    wm_paint_window((int)param_1,param_2);
    DAT_ram_010d546c = 0;
  }
  DAT_ram_010d501c = uVar1;
  DAT_ram_010d5020 = uVar2;
  return iVar4 != 0;
}


/* ---- disassembly ----
ram:000b4ffa  addi -0x1c,sp,sp
ram:000b4ffe  st.w lp,0x18[sp]
ram:000b5002  st.w r24,0x14[sp]
ram:000b5006  st.w r25,0x10[sp]
ram:000b500a  st.w r27,0x8[sp]
ram:000b500e  st.w r28,0x4[sp]
ram:000b5012  st.w r26,0xc[sp]
ram:000b5016  mov r6,r26
ram:000b5018  st.w r29,0x0[sp]
ram:000b501c  movhi 0x10d,r0,r29
ram:000b5020  movea 0x4fdc,r29,r29
ram:000b5024  ld.h 0x3c[r29],r6
ram:000b5028  shl 0x10,r26
ram:000b502a  sar 0x10,r26
ram:000b502c  mov r7,r28
ram:000b502e  jarl 0x000b6354,lp
ram:000b5032  mov r10,r27
ram:000b5034  movea 0x8,r27,r6
ram:000b5038  mov r28,r7
ram:000b503a  jarl 0x000b60ca,lp
ram:000b503e  cmp r0,r10
ram:000b5040  be 0x000b508a
ram:000b5042  ld.w 0x40[r29],r25
ram:000b5046  ld.w 0x44[r29],r24
ram:000b504a  movea 0x8,r28,r6
ram:000b504e  mov r28,r7
ram:000b5050  movea 0x8,r27,r8
ram:000b5054  jarl 0x000b5cf0,lp
ram:000b5058  movhi 0x10d,r0,r1
ram:000b505c  st.h r26,0x546c[r1]
ram:000b5060  ld.h 0x0[r28],r16
ram:000b5064  ld.h 0x2[r28],r15
ram:000b5068  mov r26,r6
ram:000b506a  mov r28,r7
ram:000b506c  st.w r16,0x40[r29]
ram:000b5070  st.w r15,0x44[r29]
ram:000b5074  jarl 0x000b4f48,lp
ram:000b5078  movhi 0x10d,r0,r1
ram:000b507c  st.h r0,0x546c[r1]
ram:000b5080  st.w r25,0x40[r29]
ram:000b5084  st.w r24,0x44[r29]
ram:000b5088  mov 0x1,r10
ram:000b508a  LAB_ram_000b508a: ld.w 0x14[sp],r24
ram:000b508e  ld.w 0x10[sp],r25
ram:000b5092  ld.w 0xc[sp],r26
ram:000b5096  ld.w 0x8[sp],r27
ram:000b509a  ld.w 0x4[sp],r28
ram:000b509e  ld.w 0x0[sp],r29
ram:000b50a2  ld.w 0x18[sp],lp
ram:000b50a6  addi 0x1c,sp,sp
ram:000b50aa  jmp [lp]
*/
