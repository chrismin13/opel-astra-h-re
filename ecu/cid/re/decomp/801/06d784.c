// FuRuCom_ForwardWod @ ram:0006d784  (102 bytes)

/* Hands a filled buffer to the display host (DAH_WOD_IND 0x31); releases it on failure */

void FuRuCom_ForwardWod(int param_1)

{
  int iVar1;
  int local_8;
  
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0xc) = 1;
    *(undefined4 *)(param_1 + 0x10) = DAT_ram_010d48d4;
    local_8 = param_1;
    iVar1 = cs_post_message(0x31,&local_8,4);
    if (iVar1 == 0) {
      FuRuCom_ReleaseBuffer(local_8);
      log_begin_module(DAT_ram_010aa544,1);
      log_printf("ProcessWodInd: CS_PostMessage returns false\n");
    }
  }
  return;
}


/* ---- disassembly ----
ram:0006d784  add -0x8,sp
ram:0006d786  st.w lp,0x4[sp]
ram:0006d78a  st.w r6,0x0[sp]
ram:0006d78e  ld.w 0x0[sp],r17
ram:0006d792  cmp r0,r17
ram:0006d794  be 0x0006d7e2
ram:0006d796  ld.w 0x0[sp],r16
ram:0006d79a  mov 0x1,r15
ram:0006d79c  st.w r15,0xc[r16]
ram:0006d7a0  ld.w 0x0[sp],r14
ram:0006d7a4  movhi 0x10d,r0,r13
ram:0006d7a8  ld.w 0x48d4[r13],r13
ram:0006d7ac  st.w r13,0x10[r14]
ram:0006d7b0  movea 0x0,sp,r7
ram:0006d7b4  movea 0x31,r0,r6
ram:0006d7b8  mov 0x4,r8
ram:0006d7ba  jarl 0x00039c00,lp
ram:0006d7be  cmp r0,r10
ram:0006d7c0  bne 0x0006d7e2
ram:0006d7c2  ld.w 0x0[sp],r6
ram:0006d7c6  jarl 0x0006d2fc,lp
ram:0006d7ca  movhi 0x10b,r0,r6
ram:0006d7ce  ld.w -0x5abc[r6],r6
ram:0006d7d2  mov 0x1,r7
ram:0006d7d4  jarl 0x0002e1d4,lp
ram:0006d7d8  mov 0xcf866,r6
ram:0006d7de  jarl 0x0002e230,lp
ram:0006d7e2  LAB_ram_0006d7e2: ld.w 0x4[sp],lp
ram:0006d7e6  add 0x8,sp
ram:0006d7e8  jmp [lp]
*/
