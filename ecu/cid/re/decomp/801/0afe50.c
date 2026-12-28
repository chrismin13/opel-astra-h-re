// theft_post_mode @ ram:000afe50  (178 bytes)

/* Belongs to the theft protection, posts messages F5, F6 or F7, not analysed */

void theft_post_mode(int param_1)

{
  if (param_1 == 0) {
    cs_call_subscribers(0xf5,0,0);
    log_begin_module(DAT_ram_01080010,8);
    log_printf("TheftProtection: MSG_TP_MODE_NORMAL");
  }
  else if (param_1 == 1) {
    cs_call_subscribers(0xf6,0,0);
    log_begin_module(DAT_ram_01080010,8);
    log_printf("TheftProtection: MSG_TP_MODE_SAFE");
  }
  else if (param_1 == 2) {
    cs_call_subscribers(0xf7,0,0);
    log_begin_module(DAT_ram_01080010,8);
    log_printf("TheftProtection: MSG_TP_MODE_DISTURB");
  }
  else {
    log_begin_module(DAT_ram_01080010,1);
    log_printf("TheftProtection: Unknown message id 0x%x",param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000afe50  add -0x8,sp
ram:000afe52  st.w lp,0x4[sp]
ram:000afe56  st.w r29,0x0[sp]
ram:000afe5a  mov r6,r29
ram:000afe5c  mov r29,r10
ram:000afe5e  cmp 0x1,r10
ram:000afe60  bc 0x000afe6a
ram:000afe62  be 0x000afe90
ram:000afe64  cmp 0x2,r10
ram:000afe66  be 0x000afeb6
ram:000afe68  br 0x000afedc
ram:000afe6a  LAB_ram_000afe6a: movea 0xf5,r0,r6
ram:000afe6e  mov 0x0,r7
ram:000afe70  mov 0x0,r8
ram:000afe72  jarl 0x00039aae,lp
ram:000afe76  movhi 0x108,r0,r6
ram:000afe7a  ld.w 0x10[r6],r6
ram:000afe7e  mov 0x8,r7
ram:000afe80  jarl 0x0002e1d4,lp
ram:000afe84  mov 0x117208,r6
ram:000afe8a  jarl 0x0002e230,lp
ram:000afe8e  br 0x000afef6
ram:000afe90  LAB_ram_000afe90: movea 0xf6,r0,r6
ram:000afe94  mov 0x0,r7
ram:000afe96  mov 0x0,r8
ram:000afe98  jarl 0x00039aae,lp
ram:000afe9c  movhi 0x108,r0,r6
ram:000afea0  ld.w 0x10[r6],r6
ram:000afea4  mov 0x8,r7
ram:000afea6  jarl 0x0002e1d4,lp
ram:000afeaa  mov 0x11722c,r6
ram:000afeb0  jarl 0x0002e230,lp
ram:000afeb4  br 0x000afef6
ram:000afeb6  LAB_ram_000afeb6: movea 0xf7,r0,r6
ram:000afeba  mov 0x0,r7
ram:000afebc  mov 0x0,r8
ram:000afebe  jarl 0x00039aae,lp
ram:000afec2  movhi 0x108,r0,r6
ram:000afec6  ld.w 0x10[r6],r6
ram:000afeca  mov 0x8,r7
ram:000afecc  jarl 0x0002e1d4,lp
ram:000afed0  mov 0x117250,r6
ram:000afed6  jarl 0x0002e230,lp
ram:000afeda  br 0x000afef6
ram:000afedc  LAB_ram_000afedc: movhi 0x108,r0,r6
ram:000afee0  ld.w 0x10[r6],r6
ram:000afee4  mov 0x1,r7
ram:000afee6  jarl 0x0002e1d4,lp
ram:000afeea  mov r29,r7
ram:000afeec  mov 0x117278,r6
ram:000afef2  jarl 0x0002e230,lp
ram:000afef6  LAB_ram_000afef6: ld.w 0x4[sp],lp
ram:000afefa  ld.w 0x0[sp],r29
ram:000afefe  add 0x8,sp
ram:000aff00  jmp [lp]
*/
