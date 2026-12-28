// CGI_OnMessage @ ram:0002ccf0  (86 bytes)

/* 0x102 = buffer freed, 0x103 = start, 0x104 = EHU active flag */

void CGI_OnMessage(uint param_1,undefined1 *param_2)

{
  if (0x101 < param_1) {
    if (param_1 == 0x102) {
      log_begin(0x16,8);
      log_printf("Buffer freed");
      DAT_ram_010801ab = 0;
    }
    else if (param_1 < 0x104) {
      CGI_Start();
    }
    else if (param_1 == 0x104) {
      DAT_ram_010801a8 = *param_2;
    }
  }
  return;
}


/* ---- disassembly ----
ram:0002ccf0  add -0x4,sp
ram:0002ccf2  st.w lp,0x0[sp]
ram:0002ccf6  mov r6,r10
ram:0002ccf8  movea 0x102,r0,r18
ram:0002ccfc  cmp r18,r10
ram:0002ccfe  bc 0x0002cd3e
ram:0002cd00  be 0x0002cd0e
ram:0002cd02  movea 0x104,r0,r18
ram:0002cd06  cmp r18,r10
ram:0002cd08  bc 0x0002cd2c
ram:0002cd0a  be 0x0002cd32
ram:0002cd0c  br 0x0002cd3e
ram:0002cd0e  LAB_ram_0002cd0e: movea 0x16,r0,r6
ram:0002cd12  mov 0x8,r7
ram:0002cd14  jarl 0x0002e1d6,lp
ram:0002cd18  mov 0xbca7e,r6
ram:0002cd1e  jarl 0x0002e21e,lp
ram:0002cd22  movhi 0x108,r0,r1
ram:0002cd26  st.b r0,0x1ab[r1]
ram:0002cd2a  br 0x0002cd3e
ram:0002cd2c  LAB_ram_0002cd2c: jarl 0x0002ca5a,lp
ram:0002cd30  br 0x0002cd3e
ram:0002cd32  LAB_ram_0002cd32: ld.bu 0x0[r7],r17
ram:0002cd36  movhi 0x108,r0,r1
ram:0002cd3a  st.b r17,0x1a8[r1]
ram:0002cd3e  LAB_ram_0002cd3e: ld.w 0x0[sp],lp
ram:0002cd42  add 0x4,sp
ram:0002cd44  jmp [lp]
*/
