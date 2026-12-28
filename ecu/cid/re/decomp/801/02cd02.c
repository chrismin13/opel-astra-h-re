// CGI_OnMessage @ ram:0002cd02  (86 bytes)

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
ram:0002cd02  add -0x4,sp
ram:0002cd04  st.w lp,0x0[sp]
ram:0002cd08  mov r6,r10
ram:0002cd0a  movea 0x102,r0,r18
ram:0002cd0e  cmp r18,r10
ram:0002cd10  bc 0x0002cd50
ram:0002cd12  be 0x0002cd20
ram:0002cd14  movea 0x104,r0,r18
ram:0002cd18  cmp r18,r10
ram:0002cd1a  bc 0x0002cd3e
ram:0002cd1c  be 0x0002cd44
ram:0002cd1e  br 0x0002cd50
ram:0002cd20  LAB_ram_0002cd20: movea 0x16,r0,r6
ram:0002cd24  mov 0x8,r7
ram:0002cd26  jarl 0x0002e1e8,lp
ram:0002cd2a  mov 0xbd94a,r6
ram:0002cd30  jarl 0x0002e230,lp
ram:0002cd34  movhi 0x108,r0,r1
ram:0002cd38  st.b r0,0x1ab[r1]
ram:0002cd3c  br 0x0002cd50
ram:0002cd3e  LAB_ram_0002cd3e: jarl 0x0002ca6c,lp
ram:0002cd42  br 0x0002cd50
ram:0002cd44  LAB_ram_0002cd44: ld.bu 0x0[r7],r17
ram:0002cd48  movhi 0x108,r0,r1
ram:0002cd4c  st.b r17,0x1a8[r1]
ram:0002cd50  LAB_ram_0002cd50: ld.w 0x0[sp],lp
ram:0002cd54  add 0x4,sp
ram:0002cd56  jmp [lp]
*/
