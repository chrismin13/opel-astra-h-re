// FUN_ram_0001dc64 @ ram:0001dc64  (262 bytes)

void FUN_ram_0001dc64(void)

{
  int iVar1;
  
  DAT_ram_01003166 = 0xffff;
  if (DAT_ram_01003179 == '\0') {
    iVar1 = FUN_ram_0003ee40();
    if ((iVar1 == 0) && (iVar1 = FUN_ram_0003ee3a(), iVar1 != 0xff)) {
      DAT_ram_01003175 = 0;
    }
    FUN_ram_0001d800();
    if (DAT_ram_0100317e != '\0') {
      DAT_ram_0100317f = 1;
      FUN_ram_0001d892();
    }
    DAT_ram_0100317c = 0;
    DAT_ram_0100317b = 0;
    if (DAT_ram_01003176 != '\0') {
      DAT_ram_01003176 = '\0';
      FUN_ram_0001d7fe();
    }
    if (DAT_ram_01003177 != '\0') {
      DAT_ram_01003177 = '\0';
      DAT_ram_01003183 = 0;
      DAT_ram_01003184 = 0;
      FUN_ram_0003ede2();
    }
    DAT_ram_01003172 = 1;
  }
  else {
    DAT_ram_01003179 = '\0';
    DAT_ram_0100317a = 0;
    if (DAT_ram_01003180 != '\0') {
      DAT_ram_01003180 = '\0';
      FUN_ram_0003edfa();
    }
    DAT_ram_0100317b = 0;
    if (DAT_ram_01003176 != '\0') {
      DAT_ram_01003176 = '\0';
      FUN_ram_0001d7fe();
    }
    FUN_ram_0003ee20();
  }
  return;
}


/* ---- disassembly ----
ram:0001dc64  add -0x4,sp
ram:0001dc66  st.w lp,0x0[sp]
ram:0001dc6a  ori 0xffff,r0,r17
ram:0001dc6e  movhi 0x100,r0,r1
ram:0001dc72  st.h r17,0x3166[r1]
ram:0001dc76  movhi 0x100,r0,r16
ram:0001dc7a  ld.bu 0x3179[r16],r16
ram:0001dc7e  cmp r0,r16
ram:0001dc80  bne 0x0001dd16
ram:0001dc82  jarl 0x0003ee40,lp
ram:0001dc86  cmp r0,r10
ram:0001dc88  bne 0x0001dc9c
ram:0001dc8a  jarl 0x0003ee3a,lp
ram:0001dc8e  addi -0xff,r10,r0
ram:0001dc92  be 0x0001dc9c
ram:0001dc94  movhi 0x100,r0,r1
ram:0001dc98  st.b r0,0x3175[r1]
ram:0001dc9c  LAB_ram_0001dc9c: jarl 0x0001d800,lp
ram:0001dca0  movhi 0x100,r0,r15
ram:0001dca4  ld.bu 0x317e[r15],r15
ram:0001dca8  cmp r0,r15
ram:0001dcaa  be 0x0001dcba
ram:0001dcac  mov 0x1,r14
ram:0001dcae  movhi 0x100,r0,r1
ram:0001dcb2  st.b r14,0x317f[r1]
ram:0001dcb6  jarl 0x0001d892,lp
ram:0001dcba  LAB_ram_0001dcba: movhi 0x100,r0,r1
ram:0001dcbe  st.b r0,0x317c[r1]
ram:0001dcc2  movhi 0x100,r0,r1
ram:0001dcc6  st.b r0,0x317b[r1]
ram:0001dcca  movhi 0x100,r0,r13
ram:0001dcce  ld.bu 0x3176[r13],r13
ram:0001dcd2  cmp r0,r13
ram:0001dcd4  be 0x0001dce2
ram:0001dcd6  movhi 0x100,r0,r1
ram:0001dcda  st.b r0,0x3176[r1]
ram:0001dcde  jarl 0x0001d7fe,lp
ram:0001dce2  LAB_ram_0001dce2: movhi 0x100,r0,r12
ram:0001dce6  ld.bu 0x3177[r12],r12
ram:0001dcea  cmp r0,r12
ram:0001dcec  be 0x0001dd0a
ram:0001dcee  movhi 0x100,r0,r1
ram:0001dcf2  st.b r0,0x3177[r1]
ram:0001dcf6  movhi 0x100,r0,r1
ram:0001dcfa  st.b r0,0x3183[r1]
ram:0001dcfe  movhi 0x100,r0,r1
ram:0001dd02  st.b r0,0x3184[r1]
ram:0001dd06  jarl 0x0003ede2,lp
ram:0001dd0a  LAB_ram_0001dd0a: mov 0x1,r11
ram:0001dd0c  movhi 0x100,r0,r1
ram:0001dd10  st.b r11,0x3172[r1]
ram:0001dd14  br 0x0001dd62
ram:0001dd16  LAB_ram_0001dd16: movhi 0x100,r0,r1
ram:0001dd1a  st.b r0,0x3179[r1]
ram:0001dd1e  movhi 0x100,r0,r1
ram:0001dd22  st.b r0,0x317a[r1]
ram:0001dd26  movhi 0x100,r0,r10
ram:0001dd2a  ld.bu 0x3180[r10],r10
ram:0001dd2e  cmp r0,r10
ram:0001dd30  be 0x0001dd3e
ram:0001dd32  movhi 0x100,r0,r1
ram:0001dd36  st.b r0,0x3180[r1]
ram:0001dd3a  jarl 0x0003edfa,lp
ram:0001dd3e  LAB_ram_0001dd3e: movhi 0x100,r0,r1
ram:0001dd42  st.b r0,0x317b[r1]
ram:0001dd46  movhi 0x100,r0,r17
ram:0001dd4a  ld.bu 0x3176[r17],r17
ram:0001dd4e  cmp r0,r17
ram:0001dd50  be 0x0001dd5e
ram:0001dd52  movhi 0x100,r0,r1
ram:0001dd56  st.b r0,0x3176[r1]
ram:0001dd5a  jarl 0x0001d7fe,lp
ram:0001dd5e  LAB_ram_0001dd5e: jarl 0x0003ee20,lp
ram:0001dd62  LAB_ram_0001dd62: ld.w 0x0[sp],lp
ram:0001dd66  add 0x4,sp
ram:0001dd68  jmp [lp]
*/
