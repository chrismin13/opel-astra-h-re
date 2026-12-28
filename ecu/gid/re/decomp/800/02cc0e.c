// FUN_ram_0002cc0e @ ram:0002cc0e  (252 bytes)

void FUN_ram_0002cc0e(void)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = FUN_ram_00039b60();
  if (iVar1 == 0) {
    DAT_ram_010001a9 = 0;
  }
  else {
    FUN_ram_0002ef40("CGI: CGI enabled EHU is connected, initializing CGI");
    DAT_ram_010001a9 = 1;
    DAT_ram_01003594 = FUN_ram_00069296(0,FUN_ram_0002d8c8);
    bVar2 = DAT_ram_01003594 != 0;
    if (bVar2) {
      FUN_ram_0002ef40("CGI: DMA CGI channel 0");
    }
    else {
      DAT_ram_01003594 = FUN_ram_00069296(1,FUN_ram_0002d8c8);
      FUN_ram_0002ef40("CGI: DMA CGI channel 1");
    }
    if (DAT_ram_01003594 == 0) {
      FUN_ram_0002f008(DAT_ram_0100359c,1,"Unable to allocate DMA channel");
    }
    else {
      FUN_ram_00069ca8(&DAT_ram_01050f48,0xfffffa42,0x1000,!bVar2,4,2,0);
    }
    FUN_ram_000aa0e6();
    DAT_ram_010035ac = DAT_ram_01044de0 + 90000;
  }
  return;
}


/* ---- disassembly ----
ram:0002cc0e  addi -0x14,sp,sp
ram:0002cc12  st.w lp,0x10[sp]
ram:0002cc16  st.w r29,0xc[sp]
ram:0002cc1a  jarl 0x00039b60,lp
ram:0002cc1e  cmp r0,r10
ram:0002cc20  be 0x0002ccf4
ram:0002cc22  mov 0xc23ae,r6
ram:0002cc28  jarl 0x0002ef40,lp
ram:0002cc2c  mov 0x1,r17
ram:0002cc2e  movhi 0x100,r0,r1
ram:0002cc32  st.b r17,0x1a9[r1]
ram:0002cc36  mov 0x0,r29
ram:0002cc38  mov r29,r16
ram:0002cc3a  mov r16,r6
ram:0002cc3c  mov 0x2d8c8,r7
ram:0002cc42  jarl 0x00069296,lp
ram:0002cc46  movhi 0x100,r0,r1
ram:0002cc4a  st.w r10,0x3594[r1]
ram:0002cc4e  movhi 0x100,r0,r15
ram:0002cc52  ld.w 0x3594[r15],r15
ram:0002cc56  cmp r0,r15
ram:0002cc58  bne 0x0002cc7e
ram:0002cc5a  mov 0x1,r29
ram:0002cc5c  mov r29,r14
ram:0002cc5e  mov r14,r6
ram:0002cc60  mov 0x2d8c8,r7
ram:0002cc66  jarl 0x00069296,lp
ram:0002cc6a  movhi 0x100,r0,r1
ram:0002cc6e  st.w r10,0x3594[r1]
ram:0002cc72  mov 0xc23e2,r6
ram:0002cc78  jarl 0x0002ef40,lp
ram:0002cc7c  br 0x0002cc88
ram:0002cc7e  LAB_ram_0002cc7e: mov 0xc23fa,r6
ram:0002cc84  jarl 0x0002ef40,lp
ram:0002cc88  LAB_ram_0002cc88: movhi 0x100,r0,r13
ram:0002cc8c  ld.w 0x3594[r13],r13
ram:0002cc90  cmp r0,r13
ram:0002cc92  be 0x0002ccbc
ram:0002cc94  mov 0x1050f48,r6
ram:0002cc9a  mov r29,r12
ram:0002cc9c  mov r12,r9
ram:0002cc9e  mov 0x4,r11
ram:0002cca0  st.w r11,0x0[sp]
ram:0002cca4  mov 0x2,r10
ram:0002cca6  st.w r10,0x4[sp]
ram:0002ccaa  st.w r0,0x8[sp]
ram:0002ccae  movea -0x5be,r0,r7
ram:0002ccb2  movea 0x1000,r0,r8
ram:0002ccb6  jarl 0x00069ca8,lp
ram:0002ccba  br 0x0002ccd0
ram:0002ccbc  LAB_ram_0002ccbc: movhi 0x100,r0,r6
ram:0002ccc0  ld.w 0x359c[r6],r6
ram:0002ccc4  mov 0x1,r7
ram:0002ccc6  mov 0xc2412,r8
ram:0002cccc  jarl 0x0002f008,lp
ram:0002ccd0  LAB_ram_0002ccd0: jarl 0x000aa0e6,lp
ram:0002ccd4  mov 0x10035a0,r16
ram:0002ccda  addi 0xc,r16,r17
ram:0002ccde  movhi 0x104,r0,r15
ram:0002cce2  ld.w 0x4de0[r15],r15
ram:0002cce6  mov 0x15f90,r14
ram:0002ccec  add r14,r15
ram:0002ccee  st.w r15,0x0[r17]
ram:0002ccf2  br 0x0002ccfc
ram:0002ccf4  LAB_ram_0002ccf4: movhi 0x100,r0,r1
ram:0002ccf8  st.b r0,0x1a9[r1]
ram:0002ccfc  LAB_ram_0002ccfc: ld.w 0x10[sp],lp
ram:0002cd00  ld.w 0xc[sp],r29
ram:0002cd04  addi 0x14,sp,sp
ram:0002cd08  jmp [lp]
*/
