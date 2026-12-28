// CNaviPictogram_BarAllowedB @ ram:00056a14  (70 bytes)

/* the same for roundabouts */

bool CNaviPictogram_BarAllowedB(undefined4 param_1,uint param_2,uint param_3,uint param_4)

{
  param_4 = param_4 & 0xff;
  if (param_4 < 7) {
    if (param_4 == 1) {
      return (param_3 & 0xff) + (param_2 & 0xff) == 0xb;
    }
    if ((param_4 == 3) || (param_4 == 5)) {
LAB_ram_00056a4a:
      return (param_3 & 0xff) + (param_2 & 0xff) == param_4 * 2;
    }
  }
  else if ((((param_4 == 7) || (param_4 == 10)) || (param_4 == 0xc)) || (param_4 == 0xe))
  goto LAB_ram_00056a4a;
  return false;
}


/* ---- disassembly ----
ram:00056a14  zxb r7
ram:00056a16  zxb r8
ram:00056a18  zxb r9
ram:00056a1a  mov r9,r10
ram:00056a1c  cmp 0x7,r10
ram:00056a1e  bnc 0x00056a2e
ram:00056a20  cmp 0x1,r10
ram:00056a22  be 0x00056a40
ram:00056a24  cmp 0x3,r10
ram:00056a26  be 0x00056a4a
ram:00056a28  cmp 0x5,r10
ram:00056a2a  be 0x00056a4a
ram:00056a2c  br 0x00056a56
ram:00056a2e  LAB_ram_00056a2e: cmp 0x7,r10
ram:00056a30  be 0x00056a4a
ram:00056a32  cmp 0xa,r10
ram:00056a34  be 0x00056a4a
ram:00056a36  cmp 0xc,r10
ram:00056a38  be 0x00056a4a
ram:00056a3a  cmp 0xe,r10
ram:00056a3c  be 0x00056a4a
ram:00056a3e  br 0x00056a56
ram:00056a40  LAB_ram_00056a40: add r7,r8
ram:00056a42  cmp 0xb,r8
ram:00056a44  setfe r10
ram:00056a48  br 0x00056a58
ram:00056a4a  LAB_ram_00056a4a: add r7,r8
ram:00056a4c  shl 0x1,r9
ram:00056a4e  cmp r9,r8
ram:00056a50  setfe r10
ram:00056a54  br 0x00056a58
ram:00056a56  LAB_ram_00056a56: mov 0x0,r10
ram:00056a58  LAB_ram_00056a58: jmp [lp]
*/
