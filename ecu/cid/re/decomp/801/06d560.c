// FuRuCom_GetNodeFusMask @ ram:0006d560  (80 bytes)

/* Units mask of node 0x41 (EHU), 0x46 (own), 0x47, 0x48 */

undefined2 FuRuCom_GetNodeFusMask(uint param_1)

{
  undefined2 uVar1;
  uint uVar2;
  
  uVar1 = 0;
  uVar2 = (param_1 & 0xff) - 0x40;
  if (uVar2 == 1) {
    uVar1 = raw_691_b6_7_get();
  }
  else if (5 < uVar2) {
    if (uVar2 == 6) {
      uVar1 = raw_696_b6_7_get();
    }
    else if (uVar2 < 8) {
      uVar1 = raw_697_b6_7_get();
    }
    else if (uVar2 == 8) {
      uVar1 = raw_698_b6_7_get();
    }
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0006d560  add -0x4,sp
ram:0006d562  st.w lp,0x0[sp]
ram:0006d566  zxb r6
ram:0006d568  mov 0x0,r11
ram:0006d56a  mov r6,r17
ram:0006d56c  addi -0x40,r17,r10
ram:0006d570  cmp 0x1,r10
ram:0006d572  be 0x0006d59a
ram:0006d574  cmp 0x6,r10
ram:0006d576  bc 0x0006d5a0
ram:0006d578  be 0x0006d582
ram:0006d57a  cmp 0x8,r10
ram:0006d57c  bc 0x0006d592
ram:0006d57e  be 0x0006d58a
ram:0006d580  br 0x0006d5a0
ram:0006d582  LAB_ram_0006d582: jarl 0x0001930e,lp
ram:0006d586  mov r10,r11
ram:0006d588  br 0x0006d5a0
ram:0006d58a  LAB_ram_0006d58a: jarl 0x00019c00,lp
ram:0006d58e  mov r10,r11
ram:0006d590  br 0x0006d5a0
ram:0006d592  LAB_ram_0006d592: jarl 0x00019c9a,lp
ram:0006d596  mov r10,r11
ram:0006d598  br 0x0006d5a0
ram:0006d59a  LAB_ram_0006d59a: jarl 0x00019d34,lp
ram:0006d59e  mov r10,r11
ram:0006d5a0  LAB_ram_0006d5a0: mov r11,r16
ram:0006d5a2  mov r16,r11
ram:0006d5a4  zxh r11
ram:0006d5a6  mov r11,r10
ram:0006d5a8  ld.w 0x0[sp],lp
ram:0006d5ac  add 0x4,sp
ram:0006d5ae  jmp [lp]
*/
