// FUN_ram_0006beb6 @ ram:0006beb6  (190 bytes)

undefined1 FUN_ram_0006beb6(void)

{
  byte bVar1;
  undefined1 uStack_5;
  
  FUN_ram_000a612a();
  DAT_ram_01029eb4 = '\0';
  DAT_ram_01029eb5 = '\0';
  bVar1 = 0;
  do {
    bVar1 = bVar1 + 1;
  } while (bVar1 < 0x10);
  FUN_ram_000a611c();
  DAT_ram_01029e8c = 5;
  DAT_ram_01029e8d = 0;
  FUN_ram_000a97a0(&DAT_ram_01029e8c,1);
  do {
  } while (DAT_ram_01029eb4 == '\0');
  DAT_ram_01029eb4 = 0;
  FUN_ram_000a974a(&uStack_5,1);
  do {
  } while (DAT_ram_01029eb5 == '\0');
  DAT_ram_01029eb5 = 0;
  FUN_ram_000a612a();
  return uStack_5;
}


/* ---- disassembly ----
ram:0006beb6  add -0x8,sp
ram:0006beb8  st.w lp,0x4[sp]
ram:0006bebc  jarl 0x000a612a,lp
ram:0006bec0  movhi 0x103,r0,r1
ram:0006bec4  st.b r0,-0x614c[r1]
ram:0006bec8  movhi 0x103,r0,r1
ram:0006becc  st.b r0,-0x614b[r1]
ram:0006bed0  mov 0x0,r10
ram:0006bed2  LAB_ram_0006bed2: nop
ram:0006bed4  nop
ram:0006bed6  nop
ram:0006bed8  nop
ram:0006beda  nop
ram:0006bedc  nop
ram:0006bede  nop
ram:0006bee0  nop
ram:0006bee2  nop
ram:0006bee4  nop
ram:0006bee6  nop
ram:0006bee8  nop
ram:0006beea  nop
ram:0006beec  nop
ram:0006beee  nop
ram:0006bef0  nop
ram:0006bef2  nop
ram:0006bef4  nop
ram:0006bef6  nop
ram:0006bef8  nop
ram:0006befa  add 0x1,r10
ram:0006befc  zxb r10
ram:0006befe  mov r10,r17
ram:0006bf00  addi -0x10,r17,r0
ram:0006bf04  bnc 0x0006bed2
ram:0006bf06  jarl 0x000a611c,lp
ram:0006bf0a  mov 0x5,r16
ram:0006bf0c  movhi 0x103,r0,r1
ram:0006bf10  st.b r16,-0x6174[r1]
ram:0006bf14  mov 0x1029e8c,r14
ram:0006bf1a  addi 0x1,r14,r15
ram:0006bf1e  st.b r0,0x0[r15]
ram:0006bf22  mov 0x1029e8c,r6
ram:0006bf28  mov 0x1,r7
ram:0006bf2a  jarl 0x000a97a0,lp
ram:0006bf2e  LAB_ram_0006bf2e: movhi 0x103,r0,r13
ram:0006bf32  ld.bu -0x614c[r13],r13
ram:0006bf36  cmp r0,r13
ram:0006bf38  be 0x0006bf2e
ram:0006bf3a  movhi 0x103,r0,r1
ram:0006bf3e  st.b r0,-0x614c[r1]
ram:0006bf42  movea 0x3,sp,r6
ram:0006bf46  mov 0x1,r7
ram:0006bf48  jarl 0x000a974a,lp
ram:0006bf4c  LAB_ram_0006bf4c: movhi 0x103,r0,r12
ram:0006bf50  ld.bu -0x614b[r12],r12
ram:0006bf54  cmp r0,r12
ram:0006bf56  be 0x0006bf4c
ram:0006bf58  movhi 0x103,r0,r1
ram:0006bf5c  st.b r0,-0x614b[r1]
ram:0006bf60  jarl 0x000a612a,lp
ram:0006bf64  ld.bu 0x3[sp],r11
ram:0006bf68  zxb r11
ram:0006bf6a  mov r11,r10
ram:0006bf6c  ld.w 0x4[sp],lp
ram:0006bf70  add 0x8,sp
ram:0006bf72  jmp [lp]
*/
