// FUN_ram_0001ffce @ ram:0001ffce  (258 bytes)

void FUN_ram_0001ffce(void)

{
  int iVar1;
  
  DAT_ram_0100334a = 0xffff;
  if (DAT_ram_0100335c == '\0') {
    iVar1 = FUN_ram_000415d2();
    if ((iVar1 == 0) && (iVar1 = FUN_ram_000415cc(), iVar1 != 0xff)) {
      DAT_ram_01003358 = 0;
    }
    if (DAT_ram_01003361 != '\0') {
      DAT_ram_01003362 = 1;
      FUN_ram_0001feba();
    }
    DAT_ram_0100335f = 0;
    DAT_ram_0100335e = 0;
    if (DAT_ram_01003359 != '\0') {
      DAT_ram_01003359 = '\0';
      FUN_ram_0001feb8();
    }
    if (DAT_ram_0100335a != '\0') {
      DAT_ram_0100335a = '\0';
      DAT_ram_01003366 = 0;
      DAT_ram_01003367 = 0;
      FUN_ram_0004156a();
    }
    DAT_ram_01003356 = 1;
  }
  else {
    DAT_ram_0100335c = '\0';
    DAT_ram_0100335d = 0;
    if (DAT_ram_01003363 != '\0') {
      DAT_ram_01003363 = '\0';
      FUN_ram_000415a8();
    }
    DAT_ram_0100335e = 0;
    if (DAT_ram_01003359 != '\0') {
      DAT_ram_01003359 = '\0';
      FUN_ram_0001feb8();
    }
    FUN_ram_000415be();
  }
  return;
}


/* ---- disassembly ----
ram:0001ffce  add -0x4,sp
ram:0001ffd0  st.w lp,0x0[sp]
ram:0001ffd4  ori 0xffff,r0,r17
ram:0001ffd8  movhi 0x100,r0,r1
ram:0001ffdc  st.h r17,0x334a[r1]
ram:0001ffe0  movhi 0x100,r0,r16
ram:0001ffe4  ld.bu 0x335c[r16],r16
ram:0001ffe8  cmp r0,r16
ram:0001ffea  bne 0x0002007c
ram:0001ffec  jarl 0x000415d2,lp
ram:0001fff0  cmp r0,r10
ram:0001fff2  bne 0x00020006
ram:0001fff4  jarl 0x000415cc,lp
ram:0001fff8  addi -0xff,r10,r0
ram:0001fffc  be 0x00020006
ram:0001fffe  movhi 0x100,r0,r1
ram:00020002  st.b r0,0x3358[r1]
ram:00020006  LAB_ram_00020006: movhi 0x100,r0,r15
ram:0002000a  ld.bu 0x3361[r15],r15
ram:0002000e  cmp r0,r15
ram:00020010  be 0x00020020
ram:00020012  mov 0x1,r14
ram:00020014  movhi 0x100,r0,r1
ram:00020018  st.b r14,0x3362[r1]
ram:0002001c  jarl 0x0001feba,lp
ram:00020020  LAB_ram_00020020: movhi 0x100,r0,r1
ram:00020024  st.b r0,0x335f[r1]
ram:00020028  movhi 0x100,r0,r1
ram:0002002c  st.b r0,0x335e[r1]
ram:00020030  movhi 0x100,r0,r13
ram:00020034  ld.bu 0x3359[r13],r13
ram:00020038  cmp r0,r13
ram:0002003a  be 0x00020048
ram:0002003c  movhi 0x100,r0,r1
ram:00020040  st.b r0,0x3359[r1]
ram:00020044  jarl 0x0001feb8,lp
ram:00020048  LAB_ram_00020048: movhi 0x100,r0,r12
ram:0002004c  ld.bu 0x335a[r12],r12
ram:00020050  cmp r0,r12
ram:00020052  be 0x00020070
ram:00020054  movhi 0x100,r0,r1
ram:00020058  st.b r0,0x335a[r1]
ram:0002005c  movhi 0x100,r0,r1
ram:00020060  st.b r0,0x3366[r1]
ram:00020064  movhi 0x100,r0,r1
ram:00020068  st.b r0,0x3367[r1]
ram:0002006c  jarl 0x0004156a,lp
ram:00020070  LAB_ram_00020070: mov 0x1,r11
ram:00020072  movhi 0x100,r0,r1
ram:00020076  st.b r11,0x3356[r1]
ram:0002007a  br 0x000200c8
ram:0002007c  LAB_ram_0002007c: movhi 0x100,r0,r1
ram:00020080  st.b r0,0x335c[r1]
ram:00020084  movhi 0x100,r0,r1
ram:00020088  st.b r0,0x335d[r1]
ram:0002008c  movhi 0x100,r0,r10
ram:00020090  ld.bu 0x3363[r10],r10
ram:00020094  cmp r0,r10
ram:00020096  be 0x000200a4
ram:00020098  movhi 0x100,r0,r1
ram:0002009c  st.b r0,0x3363[r1]
ram:000200a0  jarl 0x000415a8,lp
ram:000200a4  LAB_ram_000200a4: movhi 0x100,r0,r1
ram:000200a8  st.b r0,0x335e[r1]
ram:000200ac  movhi 0x100,r0,r17
ram:000200b0  ld.bu 0x3359[r17],r17
ram:000200b4  cmp r0,r17
ram:000200b6  be 0x000200c4
ram:000200b8  movhi 0x100,r0,r1
ram:000200bc  st.b r0,0x3359[r1]
ram:000200c0  jarl 0x0001feb8,lp
ram:000200c4  LAB_ram_000200c4: jarl 0x000415be,lp
ram:000200c8  LAB_ram_000200c8: ld.w 0x0[sp],lp
ram:000200cc  add 0x4,sp
ram:000200ce  jmp [lp]
*/
