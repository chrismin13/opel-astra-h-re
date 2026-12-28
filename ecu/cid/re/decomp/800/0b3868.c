// WM_Init @ ram:000b3868  (196 bytes)

/* Lists empty, creates the desktop window */

void WM_Init(void)

{
  if (DAT_ram_010c1fb2 == '\0') {
    DAT_ram_010d4b3a = 0;
    DAT_ram_010c1fb0 = 0;
    DAT_ram_010d46ec = 0;
    DAT_ram_010d4b3e = 0;
    DAT_ram_010d4b42 = 0;
    DAT_ram_010d4b3c = WM_CreateWindow(0,0,0xfff,0xfff,2,wm_desktop_callback,0);
    DAT_ram_010d497c = 0xfffffff;
    WM_InvalidateWindow((int)DAT_ram_010d4b3c);
    wm_add_pid_record(&DAT_ram_010d4980);
    wm_add_pid_record(&DAT_ram_010d4988);
    WM_SelectWindow((int)DAT_ram_010d4b3c);
    WM_Activate();
    DAT_ram_010c1fb2 = '\x01';
  }
  return;
}


/* ---- disassembly ----
ram:000b3868  addi -0x14,sp,sp
ram:000b386c  st.w lp,0x10[sp]
ram:000b3870  st.w r29,0xc[sp]
ram:000b3874  movhi 0x10c,r0,r10
ram:000b3878  ld.b 0x1fb2[r10],r10
ram:000b387c  cmp r0,r10
ram:000b387e  bne 0x000b391e
ram:000b3880  movhi 0x10d,r0,r1
ram:000b3884  st.h r10,0x4b3a[r1]
ram:000b3888  movhi 0x10c,r0,r1
ram:000b388c  st.h r0,0x1fb0[r1]
ram:000b3890  movhi 0x10d,r0,r1
ram:000b3894  st.w r0,0x46ec[r1]
ram:000b3898  movhi 0x10d,r0,r1
ram:000b389c  st.h r0,0x4b3e[r1]
ram:000b38a0  movhi 0x10d,r0,r1
ram:000b38a4  st.h r0,0x4b42[r1]
ram:000b38a8  movhi 0x10d,r0,r29
ram:000b38ac  mov 0x2,r16
ram:000b38ae  st.w r16,0x0[sp]
ram:000b38b2  movhi 0xb,r0,r15
ram:000b38b6  movea 0x37fe,r15,r15
ram:000b38ba  st.w r15,0x4[sp]
ram:000b38be  st.w r0,0x8[sp]
ram:000b38c2  mov 0x0,r6
ram:000b38c4  mov 0x0,r7
ram:000b38c6  movea 0xfff,r0,r8
ram:000b38ca  movea 0xfff,r0,r9
ram:000b38ce  jarl 0x000b3708,lp
ram:000b38d2  st.h r10,0x4b3c[r29]
ram:000b38d6  movhi 0x1000,r0,r14
ram:000b38da  movea -0x1,r14,r14
ram:000b38de  movhi 0x10d,r0,r1
ram:000b38e2  st.w r14,0x497c[r1]
ram:000b38e6  mov r10,r6
ram:000b38e8  shl 0x10,r6
ram:000b38ea  sar 0x10,r6
ram:000b38ec  jarl 0x000b3512,lp
ram:000b38f0  movhi 0x10d,r0,r6
ram:000b38f4  movea 0x4980,r6,r6
ram:000b38f8  jarl 0x000b4954,lp
ram:000b38fc  movhi 0x10d,r0,r6
ram:000b3900  movea 0x4988,r6,r6
ram:000b3904  jarl 0x000b4954,lp
ram:000b3908  ld.h 0x4b3c[r29],r6
ram:000b390c  jarl 0x000b324e,lp
ram:000b3910  jarl 0x000b385c,lp
ram:000b3914  mov 0x1,r11
ram:000b3916  movhi 0x10c,r0,r1
ram:000b391a  st.b r11,0x1fb2[r1]
ram:000b391e  LAB_ram_000b391e: ld.w 0xc[sp],r29
ram:000b3922  ld.w 0x10[sp],lp
ram:000b3926  addi 0x14,sp,sp
ram:000b392a  jmp [lp]
*/
