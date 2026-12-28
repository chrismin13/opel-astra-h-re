// FUN_ram_0001eaa6 @ ram:0001eaa6  (208 bytes)

void FUN_ram_0001eaa6(void)

{
  int iVar1;
  
  FUN_ram_00020344();
  if (DAT_ram_01003340 == 0) {
    iVar1 = FUN_ram_0001f9ee(1);
    if (iVar1 != 0) {
      FUN_ram_000417a6();
      DAT_ram_01003348 = 800;
      DAT_ram_01003338 = 0;
      DAT_ram_0100333c = 0;
      DAT_ram_01003334 = 0;
      DAT_ram_01003340 = 1;
    }
  }
  else if (DAT_ram_01003340 == 1) {
    FUN_ram_00020204();
    FUN_ram_0001fbd6();
    FUN_ram_0001fa4c();
    FUN_ram_000200d0();
    FUN_ram_0001ff0c();
    FUN_ram_0001feba();
    iVar1 = FUN_ram_0001f9ee(1);
    if (iVar1 == 0) {
      if ((DAT_ram_01003346 == -1) && (DAT_ram_01003338 == 0)) {
        if (DAT_ram_01003348 == 0) {
          FUN_ram_000417a8();
          DAT_ram_01003340 = 0;
        }
      }
      else {
        DAT_ram_01003348 = 800;
      }
    }
    else {
      DAT_ram_01003348 = 800;
    }
  }
  return;
}


/* ---- disassembly ----
ram:0001eaa6  add -0x4,sp
ram:0001eaa8  st.w lp,0x0[sp]
ram:0001eaac  jarl 0x00020344,lp
ram:0001eab0  movhi 0x100,r0,r10
ram:0001eab4  ld.w 0x3340[r10],r10
ram:0001eab8  cmp 0x1,r10
ram:0001eaba  bc 0x0001eac0
ram:0001eabc  be 0x0001eafe
ram:0001eabe  br 0x0001eb6e
ram:0001eac0  LAB_ram_0001eac0: mov 0x1,r6
ram:0001eac2  jarl 0x0001f9ee,lp
ram:0001eac6  cmp r0,r10
ram:0001eac8  be 0x0001eb6e
ram:0001eaca  jarl 0x000417a6,lp
ram:0001eace  movea 0x320,r0,r17
ram:0001ead2  movhi 0x100,r0,r1
ram:0001ead6  st.h r17,0x3348[r1]
ram:0001eada  movhi 0x100,r0,r1
ram:0001eade  st.w r0,0x3338[r1]
ram:0001eae2  movhi 0x100,r0,r1
ram:0001eae6  st.w r0,0x333c[r1]
ram:0001eaea  movhi 0x100,r0,r1
ram:0001eaee  st.w r0,0x3334[r1]
ram:0001eaf2  mov 0x1,r16
ram:0001eaf4  movhi 0x100,r0,r1
ram:0001eaf8  st.w r16,0x3340[r1]
ram:0001eafc  br 0x0001eb6e
ram:0001eafe  LAB_ram_0001eafe: jarl 0x00020204,lp
ram:0001eb02  jarl 0x0001fbd6,lp
ram:0001eb06  jarl 0x0001fa4c,lp
ram:0001eb0a  jarl 0x000200d0,lp
ram:0001eb0e  jarl 0x0001ff0c,lp
ram:0001eb12  jarl 0x0001feba,lp
ram:0001eb16  mov 0x1,r6
ram:0001eb18  jarl 0x0001f9ee,lp
ram:0001eb1c  cmp r0,r10
ram:0001eb1e  be 0x0001eb2e
ram:0001eb20  movea 0x320,r0,r15
ram:0001eb24  movhi 0x100,r0,r1
ram:0001eb28  st.h r15,0x3348[r1]
ram:0001eb2c  br 0x0001eb6e
ram:0001eb2e  LAB_ram_0001eb2e: movhi 0x100,r0,r14
ram:0001eb32  ld.hu 0x3346[r14],r14
ram:0001eb36  xori 0xffff,r14,r0
ram:0001eb3a  bne 0x0001eb48
ram:0001eb3c  movhi 0x100,r0,r13
ram:0001eb40  ld.w 0x3338[r13],r13
ram:0001eb44  cmp r0,r13
ram:0001eb46  be 0x0001eb56
ram:0001eb48  LAB_ram_0001eb48: movea 0x320,r0,r12
ram:0001eb4c  movhi 0x100,r0,r1
ram:0001eb50  st.h r12,0x3348[r1]
ram:0001eb54  br 0x0001eb6e
ram:0001eb56  LAB_ram_0001eb56: movhi 0x100,r0,r11
ram:0001eb5a  ld.hu 0x3348[r11],r11
ram:0001eb5e  cmp r0,r11
ram:0001eb60  bne 0x0001eb6e
ram:0001eb62  jarl 0x000417a8,lp
ram:0001eb66  movhi 0x100,r0,r1
ram:0001eb6a  st.w r0,0x3340[r1]
ram:0001eb6e  LAB_ram_0001eb6e: ld.w 0x0[sp],lp
ram:0001eb72  add 0x4,sp
ram:0001eb74  jmp [lp]
*/
