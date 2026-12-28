// FUN_ram_0002028a @ ram:0002028a  (116 bytes)

void FUN_ram_0002028a(void)

{
  if (DAT_ram_0100333c == 0) {
    if (DAT_ram_0100337b != '\0') {
      DAT_ram_0100331c = '\0';
      FUN_ram_000428ba(&DAT_ram_01071340,&DAT_ram_0100336c);
      DAT_ram_0100333c = 1;
    }
  }
  else if (DAT_ram_0100333c == 1) {
    if (DAT_ram_0100331c != '\0') {
      DAT_ram_0100337b = '\0';
      DAT_ram_0100333c = 0;
    }
  }
  else {
    DAT_ram_0100333c = 0;
  }
  return;
}


/* ---- disassembly ----
ram:0002028a  add -0x4,sp
ram:0002028c  st.w lp,0x0[sp]
ram:00020290  movhi 0x100,r0,r10
ram:00020294  ld.w 0x333c[r10],r10
ram:00020298  cmp 0x1,r10
ram:0002029a  bc 0x000202a0
ram:0002029c  be 0x000202d0
ram:0002029e  br 0x000202ee
ram:000202a0  LAB_ram_000202a0: movhi 0x100,r0,r17
ram:000202a4  ld.bu 0x337b[r17],r17
ram:000202a8  cmp r0,r17
ram:000202aa  be 0x000202f6
ram:000202ac  movhi 0x100,r0,r1
ram:000202b0  st.b r0,0x331c[r1]
ram:000202b4  mov 0x1071340,r6
ram:000202ba  mov 0x100336c,r7
ram:000202c0  jarl 0x000428ba,lp
ram:000202c4  mov 0x1,r16
ram:000202c6  movhi 0x100,r0,r1
ram:000202ca  st.w r16,0x333c[r1]
ram:000202ce  br 0x000202f6
ram:000202d0  LAB_ram_000202d0: movhi 0x100,r0,r15
ram:000202d4  ld.bu 0x331c[r15],r15
ram:000202d8  cmp r0,r15
ram:000202da  be 0x000202f6
ram:000202dc  movhi 0x100,r0,r1
ram:000202e0  st.b r0,0x337b[r1]
ram:000202e4  movhi 0x100,r0,r1
ram:000202e8  st.w r0,0x333c[r1]
ram:000202ec  br 0x000202f6
ram:000202ee  LAB_ram_000202ee: movhi 0x100,r0,r1
ram:000202f2  st.w r0,0x333c[r1]
ram:000202f6  LAB_ram_000202f6: ld.w 0x0[sp],lp
ram:000202fa  add 0x4,sp
ram:000202fc  jmp [lp]
*/
