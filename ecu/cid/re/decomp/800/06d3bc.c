// FuRuCom_GetNodeFusMask @ ram:0006d3bc  (80 bytes)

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
ram:0006d3bc  add -0x4,sp
ram:0006d3be  st.w lp,0x0[sp]
ram:0006d3c2  zxb r6
ram:0006d3c4  mov 0x0,r11
ram:0006d3c6  mov r6,r17
ram:0006d3c8  addi -0x40,r17,r10
ram:0006d3cc  cmp 0x1,r10
ram:0006d3ce  be 0x0006d3f6
ram:0006d3d0  cmp 0x6,r10
ram:0006d3d2  bc 0x0006d3fc
ram:0006d3d4  be 0x0006d3de
ram:0006d3d6  cmp 0x8,r10
ram:0006d3d8  bc 0x0006d3ee
ram:0006d3da  be 0x0006d3e6
ram:0006d3dc  br 0x0006d3fc
ram:0006d3de  LAB_ram_0006d3de: jarl 0x0001930e,lp
ram:0006d3e2  mov r10,r11
ram:0006d3e4  br 0x0006d3fc
ram:0006d3e6  LAB_ram_0006d3e6: jarl 0x00019c00,lp
ram:0006d3ea  mov r10,r11
ram:0006d3ec  br 0x0006d3fc
ram:0006d3ee  LAB_ram_0006d3ee: jarl 0x00019c9a,lp
ram:0006d3f2  mov r10,r11
ram:0006d3f4  br 0x0006d3fc
ram:0006d3f6  LAB_ram_0006d3f6: jarl 0x00019d34,lp
ram:0006d3fa  mov r10,r11
ram:0006d3fc  LAB_ram_0006d3fc: mov r11,r16
ram:0006d3fe  mov r16,r11
ram:0006d400  zxh r11
ram:0006d402  mov r11,r10
ram:0006d404  ld.w 0x0[sp],lp
ram:0006d408  add 0x4,sp
ram:0006d40a  jmp [lp]
*/
