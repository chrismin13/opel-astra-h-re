// WM_Init @ ram:000b4718  (196 bytes)

/* Lists empty, creates the desktop window */

void WM_Init(void)

{
  if (DAT_ram_010c28da == '\0') {
    DAT_ram_010d5462 = 0;
    DAT_ram_010c28d8 = 0;
    DAT_ram_010d5014 = 0;
    DAT_ram_010d5466 = 0;
    DAT_ram_010d546a = 0;
    DAT_ram_010d5464 = WM_CreateWindow(0,0,0xfff,0xfff,2,wm_desktop_callback,0);
    DAT_ram_010d52a4 = 0xfffffff;
    WM_InvalidateWindow((int)DAT_ram_010d5464);
    wm_add_pid_record(&DAT_ram_010d52a8);
    wm_add_pid_record(&DAT_ram_010d52b0);
    WM_SelectWindow((int)DAT_ram_010d5464);
    WM_Activate();
    DAT_ram_010c28da = '\x01';
  }
  return;
}


/* ---- disassembly ----
ram:000b4718  addi -0x14,sp,sp
ram:000b471c  st.w lp,0x10[sp]
ram:000b4720  st.w r29,0xc[sp]
ram:000b4724  movhi 0x10c,r0,r10
ram:000b4728  ld.b 0x28da[r10],r10
ram:000b472c  cmp r0,r10
ram:000b472e  bne 0x000b47ce
ram:000b4730  movhi 0x10d,r0,r1
ram:000b4734  st.h r10,0x5462[r1]
ram:000b4738  movhi 0x10c,r0,r1
ram:000b473c  st.h r0,0x28d8[r1]
ram:000b4740  movhi 0x10d,r0,r1
ram:000b4744  st.w r0,0x5014[r1]
ram:000b4748  movhi 0x10d,r0,r1
ram:000b474c  st.h r0,0x5466[r1]
ram:000b4750  movhi 0x10d,r0,r1
ram:000b4754  st.h r0,0x546a[r1]
ram:000b4758  movhi 0x10d,r0,r29
ram:000b475c  mov 0x2,r16
ram:000b475e  st.w r16,0x0[sp]
ram:000b4762  movhi 0xb,r0,r15
ram:000b4766  movea 0x46ae,r15,r15
ram:000b476a  st.w r15,0x4[sp]
ram:000b476e  st.w r0,0x8[sp]
ram:000b4772  mov 0x0,r6
ram:000b4774  mov 0x0,r7
ram:000b4776  movea 0xfff,r0,r8
ram:000b477a  movea 0xfff,r0,r9
ram:000b477e  jarl 0x000b45b8,lp
ram:000b4782  st.h r10,0x5464[r29]
ram:000b4786  movhi 0x1000,r0,r14
ram:000b478a  movea -0x1,r14,r14
ram:000b478e  movhi 0x10d,r0,r1
ram:000b4792  st.w r14,0x52a4[r1]
ram:000b4796  mov r10,r6
ram:000b4798  shl 0x10,r6
ram:000b479a  sar 0x10,r6
ram:000b479c  jarl 0x000b43c2,lp
ram:000b47a0  movhi 0x10d,r0,r6
ram:000b47a4  movea 0x52a8,r6,r6
ram:000b47a8  jarl 0x000b5804,lp
ram:000b47ac  movhi 0x10d,r0,r6
ram:000b47b0  movea 0x52b0,r6,r6
ram:000b47b4  jarl 0x000b5804,lp
ram:000b47b8  ld.h 0x5464[r29],r6
ram:000b47bc  jarl 0x000b40fe,lp
ram:000b47c0  jarl 0x000b470c,lp
ram:000b47c4  mov 0x1,r11
ram:000b47c6  movhi 0x10c,r0,r1
ram:000b47ca  st.b r11,0x28da[r1]
ram:000b47ce  LAB_ram_000b47ce: ld.w 0xc[sp],r29
ram:000b47d2  ld.w 0x10[sp],lp
ram:000b47d6  addi 0x14,sp,sp
ram:000b47da  jmp [lp]
*/
