// gl_line_style_skip @ ram:000afe56  (166 bytes)

/* True when this pixel of a dashed or dotted line is a gap */

bool gl_line_style_skip(int param_1)

{
  bool bVar1;
  int iVar2;
  
  if (DAT_ram_010d46ca == 0) {
LAB_ram_000afef2:
    bVar1 = false;
  }
  else {
    if (DAT_ram_010d46ca == 1) {
      param_1 = param_1 + 6;
      return (int)(param_1 - ((param_1 >> 0x1f & 0xfU) + param_1 & 0xfffffff0)) < 0xc;
    }
    if (DAT_ram_010d46ca < 3) {
      return (int)(param_1 - ((param_1 >> 0x1f & 3U) + param_1 & 0xfffffffc)) < 2;
    }
    if (DAT_ram_010d46ca == 3) {
      iVar2 = smod_32(0x14,param_1);
      if (0xb < iVar2) {
        return iVar2 - 0x10U < 2;
      }
    }
    else {
      if (DAT_ram_010d46ca != 4) goto LAB_ram_000afef2;
      iVar2 = smod_32(0x18,param_1);
      if ((0xb < iVar2) && (1 < iVar2 - 0x10U)) {
        return iVar2 - 0x14U < 2;
      }
    }
    bVar1 = true;
  }
  return bVar1;
}


/* ---- disassembly ----
ram:000afe56  add -0x4,sp
ram:000afe58  st.w lp,0x0[sp]
ram:000afe5c  movhi 0x10d,r0,r10
ram:000afe60  ld.b 0x46ca[r10],r10
ram:000afe64  andi 0xff,r10,r10
ram:000afe68  cmp 0x1,r10
ram:000afe6a  bc 0x000afef2
ram:000afe6c  be 0x000afe7a
ram:000afe6e  cmp 0x3,r10
ram:000afe70  bc 0x000afe96
ram:000afe72  be 0x000afeae
ram:000afe74  cmp 0x4,r10
ram:000afe76  be 0x000afeca
ram:000afe78  br 0x000afef2
ram:000afe7a  LAB_ram_000afe7a: addi 0x6,r6,r10
ram:000afe7e  mov r10,r17
ram:000afe80  sar 0x1f,r17
ram:000afe82  andi 0xf,r17,r14
ram:000afe86  add r10,r14
ram:000afe88  mov -0x10,r13
ram:000afe8a  and r13,r14
ram:000afe8c  sub r14,r10
ram:000afe8e  cmp 0xc,r10
ram:000afe90  setflt r10
ram:000afe94  br 0x000afef4
ram:000afe96  LAB_ram_000afe96: mov r6,r10
ram:000afe98  sar 0x1f,r10
ram:000afe9a  andi 0x3,r10,r10
ram:000afe9e  add r6,r10
ram:000afea0  mov -0x4,r11
ram:000afea2  and r11,r10
ram:000afea4  sub r10,r6
ram:000afea6  cmp 0x2,r6
ram:000afea8  setflt r10
ram:000afeac  br 0x000afef4
ram:000afeae  LAB_ram_000afeae: mov r6,r7
ram:000afeb0  movea 0x14,r0,r6
ram:000afeb4  jarl 0x000ba9aa,lp
ram:000afeb8  mov r10,r6
ram:000afeba  cmp 0xc,r6
ram:000afebc  blt 0x000afeee
ram:000afebe  addi -0x10,r6,r12
ram:000afec2  cmp 0x2,r12
ram:000afec4  setfc r10
ram:000afec8  br 0x000afef4
ram:000afeca  LAB_ram_000afeca: mov r6,r7
ram:000afecc  movea 0x18,r0,r6
ram:000afed0  jarl 0x000ba9aa,lp
ram:000afed4  mov r10,r6
ram:000afed6  cmp 0xc,r6
ram:000afed8  blt 0x000afeee
ram:000afeda  addi -0x10,r6,r11
ram:000afede  cmp 0x2,r11
ram:000afee0  bc 0x000afeee
ram:000afee2  addi -0x14,r6,r10
ram:000afee6  cmp 0x2,r10
ram:000afee8  setfc r10
ram:000afeec  br 0x000afef4
ram:000afeee  LAB_ram_000afeee: mov 0x1,r10
ram:000afef0  br 0x000afef4
ram:000afef2  LAB_ram_000afef2: mov 0x0,r10
ram:000afef4  LAB_ram_000afef4: ld.w 0x0[sp],lp
ram:000afef8  add 0x4,sp
ram:000afefa  jmp [lp]
*/
