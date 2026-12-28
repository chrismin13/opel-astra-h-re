// CNaviPictogram_BarAllowedB @ ram:000568f2  (70 bytes)

/* the same for roundabouts */

bool CNaviPictogram_BarAllowedB(undefined4 param_1,uint param_2,uint param_3,uint param_4)

{
  param_4 = param_4 & 0xff;
  if (param_4 < 7) {
    if (param_4 == 1) {
      return (param_3 & 0xff) + (param_2 & 0xff) == 0xb;
    }
    if ((param_4 == 3) || (param_4 == 5)) {
LAB_ram_00056928:
      return (param_3 & 0xff) + (param_2 & 0xff) == param_4 * 2;
    }
  }
  else if ((((param_4 == 7) || (param_4 == 10)) || (param_4 == 0xc)) || (param_4 == 0xe))
  goto LAB_ram_00056928;
  return false;
}


/* ---- disassembly ----
ram:000568f2  zxb r7
ram:000568f4  zxb r8
ram:000568f6  zxb r9
ram:000568f8  mov r9,r10
ram:000568fa  cmp 0x7,r10
ram:000568fc  bnc 0x0005690c
ram:000568fe  cmp 0x1,r10
ram:00056900  be 0x0005691e
ram:00056902  cmp 0x3,r10
ram:00056904  be 0x00056928
ram:00056906  cmp 0x5,r10
ram:00056908  be 0x00056928
ram:0005690a  br 0x00056934
ram:0005690c  LAB_ram_0005690c: cmp 0x7,r10
ram:0005690e  be 0x00056928
ram:00056910  cmp 0xa,r10
ram:00056912  be 0x00056928
ram:00056914  cmp 0xc,r10
ram:00056916  be 0x00056928
ram:00056918  cmp 0xe,r10
ram:0005691a  be 0x00056928
ram:0005691c  br 0x00056934
ram:0005691e  LAB_ram_0005691e: add r7,r8
ram:00056920  cmp 0xb,r8
ram:00056922  setfe r10
ram:00056926  br 0x00056936
ram:00056928  LAB_ram_00056928: add r7,r8
ram:0005692a  shl 0x1,r9
ram:0005692c  cmp r9,r8
ram:0005692e  setfe r10
ram:00056932  br 0x00056936
ram:00056934  LAB_ram_00056934: mov 0x0,r10
ram:00056936  LAB_ram_00056936: jmp [lp]
*/
