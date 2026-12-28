// FUN_ram_000befde @ ram:000befde  (268 bytes)

int FUN_ram_000befde(uint param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  
  if ((((param_2 & 0x80000000) == (param_1 & 0x80000000)) &&
      (((param_2 == 0 || (param_2 == 0xffffffff)) &&
       ((param_4 & 0x80000000) == (param_3 & 0x80000000))))) &&
     ((param_4 == 0 || (param_4 == 0xffffffff)))) {
    iVar1 = (int)param_1 / (int)param_3;
  }
  else if (((int)param_2 < 0) || ((int)param_4 < 0)) {
    if ((int)param_2 < 0) {
      iVar1 = -param_2 - (uint)(param_1 != 0);
      if ((int)param_4 < 0) {
        iVar1 = FUN_ram_000c0768(-param_1,iVar1,-param_3,-param_4 - (uint)(param_3 != 0));
      }
      else {
        iVar1 = FUN_ram_000c0768(-param_1,iVar1,param_3,param_4);
        iVar1 = -iVar1;
      }
    }
    else {
      iVar1 = FUN_ram_000c0768(param_1,param_2,-param_3,-param_4 - (uint)(param_3 != 0));
      iVar1 = -iVar1;
    }
  }
  else {
    iVar1 = FUN_ram_000c0768(param_1,param_2,param_3,param_4);
  }
  return iVar1;
}


/* ---- disassembly ----
ram:000befde  addi -0x1c,sp,sp
ram:000befe2  st.w lp,0x18[sp]
ram:000befe6  st.w r28,0xc[sp]
ram:000befea  st.w r29,0x8[sp]
ram:000befee  st.w r26,0x14[sp]
ram:000beff2  st.w r7,0x4[sp]
ram:000beff6  st.w r6,0x0[sp]
ram:000beffa  ld.w 0x4[sp],r6
ram:000beffe  mov r8,r26
ram:000bf000  st.w r27,0x10[sp]
ram:000bf004  mov r9,r27
ram:000bf006  ld.w 0x0[sp],r12
ram:000bf00a  mov r6,r9
ram:000bf00c  movhi -0x8000,r0,r7
ram:000bf010  and r7,r9
ram:000bf012  and r7,r12
ram:000bf014  cmp r12,r9
ram:000bf016  bne 0x000bf04e
ram:000bf018  cmp r0,r6
ram:000bf01a  be 0x000bf020
ram:000bf01c  cmp -0x1,r6
ram:000bf01e  bne 0x000bf04e
ram:000bf020  LAB_ram_000bf020: mov r27,r8
ram:000bf022  mov r8,r10
ram:000bf024  and r7,r10
ram:000bf026  mov r26,r9
ram:000bf028  and r7,r9
ram:000bf02a  cmp r9,r10
ram:000bf02c  bne 0x000bf04e
ram:000bf02e  cmp r0,r8
ram:000bf030  be 0x000bf036
ram:000bf032  cmp -0x1,r8
ram:000bf034  bne 0x000bf04e
ram:000bf036  LAB_ram_000bf036: ld.w 0x0[sp],r6
ram:000bf03a  mov 0x0,r9
ram:000bf03c  div r26,r6,r0
ram:000bf040  mov r6,r8
ram:000bf042  and r7,r8
ram:000bf044  be 0x000bf048
ram:000bf046  mov -0x1,r9
ram:000bf048  LAB_ram_000bf048: mov r9,r11
ram:000bf04a  mov r6,r10
ram:000bf04c  br 0x000bf0d0
ram:000bf04e  LAB_ram_000bf04e: cmp r0,r6
ram:000bf050  blt 0x000bf068
ram:000bf052  cmp r0,r27
ram:000bf054  blt 0x000bf068
ram:000bf056  ld.w 0x4[sp],r7
ram:000bf05a  ld.w 0x0[sp],r6
ram:000bf05e  mov r27,r9
ram:000bf060  mov r26,r8
ram:000bf062  jarl 0x000c0768,lp
ram:000bf066  br 0x000bf0d0
ram:000bf068  LAB_ram_000bf068: cmp r0,r6
ram:000bf06a  blt 0x000bf092
ram:000bf06c  mov r27,r9
ram:000bf06e  mov r26,r8
ram:000bf070  subr r0,r8
ram:000bf072  ld.w 0x0[sp],r6
ram:000bf076  ld.w 0x4[sp],r7
ram:000bf07a  setfc r11
ram:000bf07e  subr r0,r11
ram:000bf080  subr r11,r9
ram:000bf082  jarl 0x000c0768,lp
ram:000bf086  subr r0,r10
ram:000bf088  setfc r6
ram:000bf08c  subr r0,r6
ram:000bf08e  subr r6,r11
ram:000bf090  br 0x000bf0d0
ram:000bf092  LAB_ram_000bf092: ld.w 0x0[sp],r28
ram:000bf096  ld.w 0x4[sp],r7
ram:000bf09a  subr r0,r28
ram:000bf09c  setfc r6
ram:000bf0a0  subr r0,r6
ram:000bf0a2  subr r6,r7
ram:000bf0a4  mov r28,r6
ram:000bf0a6  cmp r0,r27
ram:000bf0a8  blt 0x000bf0be
ram:000bf0aa  mov r26,r8
ram:000bf0ac  mov r27,r9
ram:000bf0ae  jarl 0x000c0768,lp
ram:000bf0b2  subr r0,r10
ram:000bf0b4  setfc r7
ram:000bf0b8  subr r0,r7
ram:000bf0ba  subr r7,r11
ram:000bf0bc  br 0x000bf0d0
ram:000bf0be  LAB_ram_000bf0be: subr r0,r26
ram:000bf0c0  setfc r8
ram:000bf0c4  subr r0,r8
ram:000bf0c6  subr r8,r27
ram:000bf0c8  mov r26,r8
ram:000bf0ca  mov r27,r9
ram:000bf0cc  jarl 0x000c0768,lp
ram:000bf0d0  LAB_ram_000bf0d0: ld.w 0x14[sp],r26
ram:000bf0d4  ld.w 0x10[sp],r27
ram:000bf0d8  ld.w 0xc[sp],r28
ram:000bf0dc  ld.w 0x8[sp],r29
ram:000bf0e0  ld.w 0x18[sp],lp
ram:000bf0e4  addi 0x1c,sp,sp
ram:000bf0e8  jmp [lp]
*/
