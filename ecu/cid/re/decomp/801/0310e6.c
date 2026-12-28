// shell_cmd_dbgtext @ ram:000310e6  (532 bytes)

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
      strcpy(param_2,&DAT_ram_000bfc34);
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
    iVar1 = strcmp(&PTR_DAT_ram_0066666f_ram_000bfc30,&DAT_ram_010d5647);
    if ((iVar1 == 0) || (iVar1 = strcmp(&DAT_ram_000bfc34,&DAT_ram_010d5647), iVar1 == 0)) {
      DbgText_SetMode(0);
      shell_print("Text debugging disabled.\r\n");
      bVar2 = true;
    }
    else {
      iVar1 = strcmp(&DAT_ram_000bfc38,&DAT_ram_010d5647);
      if (iVar1 == 0) {
        DbgText_SetMode(1);
        shell_print("Text fields are now showing size.\r\n");
        bVar2 = true;
      }
      else {
        iVar1 = strcmp("toggle_frame",&DAT_ram_010d5647);
        if (iVar1 == 0) {
          DbgText_ToggleFrame();
          shell_print("Frames toggled.\r\n");
          bVar2 = true;
        }
        else {
          iVar1 = strcmp("uncoded",&DAT_ram_010d5647);
          if (iVar1 == 0) {
            DbgText_SetMode(2);
            shell_print("Text fields are not decoded.\r\n");
            bVar2 = true;
          }
          else {
            iVar1 = strcmp(&DAT_ram_000bfc40,&DAT_ram_010d5647);
            if (iVar1 == 0) {
              DbgText_SetMode(3);
              shell_print("Text fields default font displayed.\r\n");
              bVar2 = true;
            }
            else {
              iVar1 = strcmp("alignment",&DAT_ram_010d5647);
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
ram:000310e6  add -0x8,sp
ram:000310e8  st.w lp,0x4[sp]
ram:000310ec  st.w r29,0x0[sp]
ram:000310f0  mov r7,r11
ram:000310f2  mov 0x0,r29
ram:000310f4  mov r6,r10
ram:000310f6  cmp 0x3,r10
ram:000310f8  bnc 0x00031106
ram:000310fa  cmp r0,r10
ram:000310fc  be 0x00031152
ram:000310fe  cmp 0x2,r10
ram:00031100  be 0x00031140
ram:00031102  jr 0x000312e8
ram:00031106  LAB_ram_00031106: cmp 0x4,r10
ram:00031108  bc 0x00031114
ram:0003110a  be 0x00031126
ram:0003110c  cmp 0x5,r10
ram:0003110e  be 0x000311bc
ram:00031110  jr 0x000312e8
ram:00031114  LAB_ram_00031114: mov r11,r6
ram:00031116  mov 0xbfc18,r7
ram:0003111c  jarl 0x000b8f26,lp
ram:00031120  mov 0x1,r29
ram:00031122  jr 0x000312e8
ram:00031126  LAB_ram_00031126: mov r11,r6
ram:00031128  mov 0xbfc20,r7
ram:0003112e  jarl 0x000b8f3a,lp
ram:00031132  mov r10,r11
ram:00031134  cmp r0,r11
ram:00031136  setfe r11
ram:0003113a  mov r11,r29
ram:0003113c  jr 0x000312e8
ram:00031140  LAB_ram_00031140: mov r11,r6
ram:00031142  mov 0xbfc34,r7
ram:00031148  jarl 0x000b8f26,lp
ram:0003114c  mov 0x1,r29
ram:0003114e  jr 0x000312e8
ram:00031152  LAB_ram_00031152: mov 0xbfc48,r6
ram:00031158  jarl 0x0002e752,lp
ram:0003115c  mov 0xbfcdc,r6
ram:00031162  jarl 0x0002e752,lp
ram:00031166  mov 0xbfe1c,r6
ram:0003116c  jarl 0x0002e752,lp
ram:00031170  mov 0xbfd08,r6
ram:00031176  jarl 0x0002e752,lp
ram:0003117a  mov 0xbfd3c,r6
ram:00031180  jarl 0x0002e752,lp
ram:00031184  mov 0xbfd74,r6
ram:0003118a  jarl 0x0002e752,lp
ram:0003118e  mov 0xbfe48,r6
ram:00031194  jarl 0x0002e752,lp
ram:00031198  mov 0xbfda4,r6
ram:0003119e  jarl 0x0002e752,lp
ram:000311a2  mov 0xbfc88,r6
ram:000311a8  jarl 0x0002e752,lp
ram:000311ac  mov 0xbfc9c,r6
ram:000311b2  jarl 0x0002e752,lp
ram:000311b6  mov 0x1,r29
ram:000311b8  jr 0x000312e8
ram:000311bc  LAB_ram_000311bc: mov 0x10d55f7,r16
ram:000311c2  addi 0x50,r16,r17
ram:000311c6  mov r17,r7
ram:000311c8  mov 0xbfc30,r6
ram:000311ce  jarl 0x000b8f3a,lp
ram:000311d2  cmp r0,r10
ram:000311d4  be 0x000311f0
ram:000311d6  mov 0x10d55f7,r14
ram:000311dc  addi 0x50,r14,r15
ram:000311e0  mov r15,r7
ram:000311e2  mov 0xbfc34,r6
ram:000311e8  jarl 0x000b8f3a,lp
ram:000311ec  cmp r0,r10
ram:000311ee  bne 0x00031204
ram:000311f0  LAB_ram_000311f0: mov 0x0,r6
ram:000311f2  jarl 0x00049254,lp
ram:000311f6  mov 0xbfe70,r6
ram:000311fc  jarl 0x0002e752,lp
ram:00031200  mov 0x1,r29
ram:00031202  br 0x000312e8
ram:00031204  LAB_ram_00031204: mov 0x10d55f7,r12
ram:0003120a  addi 0x50,r12,r13
ram:0003120e  mov r13,r7
ram:00031210  mov 0xbfc38,r6
ram:00031216  jarl 0x000b8f3a,lp
ram:0003121a  cmp r0,r10
ram:0003121c  bne 0x00031232
ram:0003121e  mov 0x1,r6
ram:00031220  jarl 0x00049254,lp
ram:00031224  mov 0xbfcb8,r6
ram:0003122a  jarl 0x0002e752,lp
ram:0003122e  mov 0x1,r29
ram:00031230  br 0x000312e8
ram:00031232  LAB_ram_00031232: mov 0x10d55f7,r10
ram:00031238  addi 0x50,r10,r11
ram:0003123c  mov r11,r7
ram:0003123e  mov 0xbfe8c,r6
ram:00031244  jarl 0x000b8f3a,lp
ram:00031248  cmp r0,r10
ram:0003124a  bne 0x0003125e
ram:0003124c  jarl 0x00049240,lp
ram:00031250  mov 0xbfdd4,r6
ram:00031256  jarl 0x0002e752,lp
ram:0003125a  mov 0x1,r29
ram:0003125c  br 0x000312e8
ram:0003125e  LAB_ram_0003125e: mov 0x10d55f7,r16
ram:00031264  addi 0x50,r16,r17
ram:00031268  mov r17,r7
ram:0003126a  mov 0xbfc28,r6
ram:00031270  jarl 0x000b8f3a,lp
ram:00031274  cmp r0,r10
ram:00031276  bne 0x0003128c
ram:00031278  mov 0x2,r6
ram:0003127a  jarl 0x00049254,lp
ram:0003127e  mov 0xbfe9c,r6
ram:00031284  jarl 0x0002e752,lp
ram:00031288  mov 0x1,r29
ram:0003128a  br 0x000312e8
ram:0003128c  LAB_ram_0003128c: mov 0x10d55f7,r14
ram:00031292  addi 0x50,r14,r15
ram:00031296  mov r15,r7
ram:00031298  mov 0xbfc40,r6
ram:0003129e  jarl 0x000b8f3a,lp
ram:000312a2  cmp r0,r10
ram:000312a4  bne 0x000312ba
ram:000312a6  mov 0x3,r6
ram:000312a8  jarl 0x00049254,lp
ram:000312ac  mov 0xbfde8,r6
ram:000312b2  jarl 0x0002e752,lp
ram:000312b6  mov 0x1,r29
ram:000312b8  br 0x000312e8
ram:000312ba  LAB_ram_000312ba: mov 0x10d55f7,r12
ram:000312c0  addi 0x50,r12,r13
ram:000312c4  mov r13,r7
ram:000312c6  mov 0xbfe10,r6
ram:000312cc  jarl 0x000b8f3a,lp
ram:000312d0  mov r10,r11
ram:000312d2  cmp r0,r11
ram:000312d4  bne 0x000312e8
ram:000312d6  mov 0x4,r6
ram:000312d8  jarl 0x00049254,lp
ram:000312dc  mov 0xbfebc,r6
ram:000312e2  jarl 0x0002e752,lp
ram:000312e6  mov 0x1,r29
ram:000312e8  LAB_ram_000312e8: mov r29,r11
ram:000312ea  zxb r11
ram:000312ec  mov r11,r10
ram:000312ee  ld.w 0x4[sp],lp
ram:000312f2  ld.w 0x0[sp],r29
ram:000312f6  add 0x8,sp
ram:000312f8  jmp [lp]
*/
