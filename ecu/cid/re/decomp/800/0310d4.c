// shell_cmd_dbgtext @ ram:000310d4  (532 bytes)

/* Command DbgText: draw text sizes, frames, raw codes, font or alignment */

bool shell_cmd_dbgtext(uint param_1,undefined4 param_2)

{
  int iVar1;
  bool bVar2;
  
  bVar2 = false;
  if (param_1 < 3) {
    if (param_1 == 0) {
      shell_print("DbgText: DbgText [\'off\' | \'toggle_frame\' | \'size\' | \'uncoded]\r\n");
      shell_print("         DbgText [\'font\' | \'alignment\']\r\n");
      shell_print(" \'off\'         : Turn of text debugging.\r\n");
      shell_print(" \'size\'        : The size of the text area set.\r\n");
      shell_print(" \'toggle_frame\': toggle frame around the text area.\r\n");
      shell_print(" \'uncoded\'     : remove character decoding.\r\n");
      shell_print(" \'font\'        : Write default font.\r\n");
      shell_print(" \'alignment\'   : Write default alignment.\r\n\r\n");
      shell_print(" ex: dbgtext size\r\n");
      shell_print("     dbgtext toggle_frame\r\n");
      bVar2 = true;
    }
    else if (param_1 == 2) {
      strcpy(param_2,&DAT_ram_000bed68);
      bVar2 = true;
    }
  }
  else if (param_1 < 4) {
    strcpy(param_2,"DbgText");
    bVar2 = true;
  }
  else if (param_1 == 4) {
    iVar1 = strcmp(param_2,"dbgtext");
    bVar2 = iVar1 == 0;
  }
  else if (param_1 == 5) {
    iVar1 = strcmp(&PTR_DAT_ram_0066666f_ram_000bed64,&DAT_ram_010d4d1f);
    if ((iVar1 == 0) || (iVar1 = strcmp(&DAT_ram_000bed68,&DAT_ram_010d4d1f), iVar1 == 0)) {
      DbgText_SetMode(0);
      shell_print("Text debugging disabled.\r\n");
      bVar2 = true;
    }
    else {
      iVar1 = strcmp(&DAT_ram_000bed6c,&DAT_ram_010d4d1f);
      if (iVar1 == 0) {
        DbgText_SetMode(1);
        shell_print("Text fields are now showing size.\r\n");
        bVar2 = true;
      }
      else {
        iVar1 = strcmp("toggle_frame",&DAT_ram_010d4d1f);
        if (iVar1 == 0) {
          DbgText_ToggleFrame();
          shell_print("Frames toggled.\r\n");
          bVar2 = true;
        }
        else {
          iVar1 = strcmp("uncoded",&DAT_ram_010d4d1f);
          if (iVar1 == 0) {
            DbgText_SetMode(2);
            shell_print("Text fields are not decoded.\r\n");
            bVar2 = true;
          }
          else {
            iVar1 = strcmp(&DAT_ram_000bed74,&DAT_ram_010d4d1f);
            if (iVar1 == 0) {
              DbgText_SetMode(3);
              shell_print("Text fields default font displayed.\r\n");
              bVar2 = true;
            }
            else {
              iVar1 = strcmp("alignment",&DAT_ram_010d4d1f);
              if (iVar1 == 0) {
                DbgText_SetMode(4);
                shell_print("Text fields default alignment displayed.\r\n");
                bVar2 = true;
              }
            }
          }
        }
      }
    }
  }
  return bVar2;
}


/* ---- disassembly ----
ram:000310d4  add -0x8,sp
ram:000310d6  st.w lp,0x4[sp]
ram:000310da  st.w r29,0x0[sp]
ram:000310de  mov r7,r11
ram:000310e0  mov 0x0,r29
ram:000310e2  mov r6,r10
ram:000310e4  cmp 0x3,r10
ram:000310e6  bnc 0x000310f4
ram:000310e8  cmp r0,r10
ram:000310ea  be 0x00031140
ram:000310ec  cmp 0x2,r10
ram:000310ee  be 0x0003112e
ram:000310f0  jr 0x000312d6
ram:000310f4  LAB_ram_000310f4: cmp 0x4,r10
ram:000310f6  bc 0x00031102
ram:000310f8  be 0x00031114
ram:000310fa  cmp 0x5,r10
ram:000310fc  be 0x000311aa
ram:000310fe  jr 0x000312d6
ram:00031102  LAB_ram_00031102: mov r11,r6
ram:00031104  mov 0xbed4c,r7
ram:0003110a  jarl 0x000b8076,lp
ram:0003110e  mov 0x1,r29
ram:00031110  jr 0x000312d6
ram:00031114  LAB_ram_00031114: mov r11,r6
ram:00031116  mov 0xbed54,r7
ram:0003111c  jarl 0x000b808a,lp
ram:00031120  mov r10,r11
ram:00031122  cmp r0,r11
ram:00031124  setfe r11
ram:00031128  mov r11,r29
ram:0003112a  jr 0x000312d6
ram:0003112e  LAB_ram_0003112e: mov r11,r6
ram:00031130  mov 0xbed68,r7
ram:00031136  jarl 0x000b8076,lp
ram:0003113a  mov 0x1,r29
ram:0003113c  jr 0x000312d6
ram:00031140  LAB_ram_00031140: mov 0xbed7c,r6
ram:00031146  jarl 0x0002e740,lp
ram:0003114a  mov 0xbee10,r6
ram:00031150  jarl 0x0002e740,lp
ram:00031154  mov 0xbef50,r6
ram:0003115a  jarl 0x0002e740,lp
ram:0003115e  mov 0xbee3c,r6
ram:00031164  jarl 0x0002e740,lp
ram:00031168  mov 0xbee70,r6
ram:0003116e  jarl 0x0002e740,lp
ram:00031172  mov 0xbeea8,r6
ram:00031178  jarl 0x0002e740,lp
ram:0003117c  mov 0xbef7c,r6
ram:00031182  jarl 0x0002e740,lp
ram:00031186  mov 0xbeed8,r6
ram:0003118c  jarl 0x0002e740,lp
ram:00031190  mov 0xbedbc,r6
ram:00031196  jarl 0x0002e740,lp
ram:0003119a  mov 0xbedd0,r6
ram:000311a0  jarl 0x0002e740,lp
ram:000311a4  mov 0x1,r29
ram:000311a6  jr 0x000312d6
ram:000311aa  LAB_ram_000311aa: mov 0x10d4ccf,r16
ram:000311b0  addi 0x50,r16,r17
ram:000311b4  mov r17,r7
ram:000311b6  mov 0xbed64,r6
ram:000311bc  jarl 0x000b808a,lp
ram:000311c0  cmp r0,r10
ram:000311c2  be 0x000311de
ram:000311c4  mov 0x10d4ccf,r14
ram:000311ca  addi 0x50,r14,r15
ram:000311ce  mov r15,r7
ram:000311d0  mov 0xbed68,r6
ram:000311d6  jarl 0x000b808a,lp
ram:000311da  cmp r0,r10
ram:000311dc  bne 0x000311f2
ram:000311de  LAB_ram_000311de: mov 0x0,r6
ram:000311e0  jarl 0x0004914a,lp
ram:000311e4  mov 0xbefa4,r6
ram:000311ea  jarl 0x0002e740,lp
ram:000311ee  mov 0x1,r29
ram:000311f0  br 0x000312d6
ram:000311f2  LAB_ram_000311f2: mov 0x10d4ccf,r12
ram:000311f8  addi 0x50,r12,r13
ram:000311fc  mov r13,r7
ram:000311fe  mov 0xbed6c,r6
ram:00031204  jarl 0x000b808a,lp
ram:00031208  cmp r0,r10
ram:0003120a  bne 0x00031220
ram:0003120c  mov 0x1,r6
ram:0003120e  jarl 0x0004914a,lp
ram:00031212  mov 0xbedec,r6
ram:00031218  jarl 0x0002e740,lp
ram:0003121c  mov 0x1,r29
ram:0003121e  br 0x000312d6
ram:00031220  LAB_ram_00031220: mov 0x10d4ccf,r10
ram:00031226  addi 0x50,r10,r11
ram:0003122a  mov r11,r7
ram:0003122c  mov 0xbefc0,r6
ram:00031232  jarl 0x000b808a,lp
ram:00031236  cmp r0,r10
ram:00031238  bne 0x0003124c
ram:0003123a  jarl 0x00049136,lp
ram:0003123e  mov 0xbef08,r6
ram:00031244  jarl 0x0002e740,lp
ram:00031248  mov 0x1,r29
ram:0003124a  br 0x000312d6
ram:0003124c  LAB_ram_0003124c: mov 0x10d4ccf,r16
ram:00031252  addi 0x50,r16,r17
ram:00031256  mov r17,r7
ram:00031258  mov 0xbed5c,r6
ram:0003125e  jarl 0x000b808a,lp
ram:00031262  cmp r0,r10
ram:00031264  bne 0x0003127a
ram:00031266  mov 0x2,r6
ram:00031268  jarl 0x0004914a,lp
ram:0003126c  mov 0xbefd0,r6
ram:00031272  jarl 0x0002e740,lp
ram:00031276  mov 0x1,r29
ram:00031278  br 0x000312d6
ram:0003127a  LAB_ram_0003127a: mov 0x10d4ccf,r14
ram:00031280  addi 0x50,r14,r15
ram:00031284  mov r15,r7
ram:00031286  mov 0xbed74,r6
ram:0003128c  jarl 0x000b808a,lp
ram:00031290  cmp r0,r10
ram:00031292  bne 0x000312a8
ram:00031294  mov 0x3,r6
ram:00031296  jarl 0x0004914a,lp
ram:0003129a  mov 0xbef1c,r6
ram:000312a0  jarl 0x0002e740,lp
ram:000312a4  mov 0x1,r29
ram:000312a6  br 0x000312d6
ram:000312a8  LAB_ram_000312a8: mov 0x10d4ccf,r12
ram:000312ae  addi 0x50,r12,r13
ram:000312b2  mov r13,r7
ram:000312b4  mov 0xbef44,r6
ram:000312ba  jarl 0x000b808a,lp
ram:000312be  mov r10,r11
ram:000312c0  cmp r0,r11
ram:000312c2  bne 0x000312d6
ram:000312c4  mov 0x4,r6
ram:000312c6  jarl 0x0004914a,lp
ram:000312ca  mov 0xbeff0,r6
ram:000312d0  jarl 0x0002e740,lp
ram:000312d4  mov 0x1,r29
ram:000312d6  LAB_ram_000312d6: mov r29,r11
ram:000312d8  zxb r11
ram:000312da  mov r11,r10
ram:000312dc  ld.w 0x4[sp],lp
ram:000312e0  ld.w 0x0[sp],r29
ram:000312e4  add 0x8,sp
ram:000312e6  jmp [lp]
*/
