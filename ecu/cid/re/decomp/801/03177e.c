// shell_cmd_dbgswc @ ram:0003177e  (422 bytes)

/* Command DbgSwc: simulates the 9 steering wheel controls */

bool shell_cmd_dbgswc(uint param_1,undefined4 param_2)

{
  int iVar1;
  char *pcVar2;
  undefined **ppuVar3;
  uint uVar4;
  bool bVar5;
  char local_54 [4];
  char acStack_50 [68];
  
  pcVar2 = local_54;
  bVar5 = false;
  if (param_1 < 3) {
    if (param_1 == 0) {
      shell_print("DbgSwc: DbgSwc [lu | ll | lwu | lwd | lwp |\r\n");
      shell_print("                ru | rl | rwu | rwd ]\r\n");
      shell_print("Simulate steering wheel button control.\r\n");
      shell_print(" lu  : Left Upper Button\r\n");
      shell_print(" ll  : Left Lower Button\r\n");
      shell_print(" lwu : Left Wheel Up\r\n");
      shell_print(" lwd : Left Wheel Down\r\n");
      shell_print(" lwp : Left Wheel Push\r\n");
      shell_print(" ru  : Right Upper Button\r\n");
      shell_print(" rl  : Right Lower Button\r\n");
      shell_print(" rwu : Right Wheel Up\r\n");
      shell_print(" rwd : Right Wheel Down\r\n");
      bVar5 = true;
    }
    else if (param_1 == 2) {
      strcpy(param_2,&DAT_ram_000c01a0);
      bVar5 = true;
    }
  }
  else if (param_1 < 4) {
    strcpy(param_2,"DbgSwc");
    bVar5 = true;
  }
  else if (param_1 == 4) {
    iVar1 = strcmp(param_2,"dbgswc");
    bVar5 = iVar1 == 0;
  }
  else if (param_1 == 5) {
    ppuVar3 = &PTR_DAT_ram_000c0374_ram_000c032c;
    do {
      *(undefined **)pcVar2 = *ppuVar3;
      ppuVar3 = ppuVar3 + 1;
      pcVar2 = (char *)((int)pcVar2 + 4);
    } while (ppuVar3 != (undefined **)&DAT_ram_000c0374);
    uVar4 = 0;
    do {
      iVar1 = strcmp(*(undefined4 *)(acStack_50 + uVar4 * 8 + -4),&DAT_ram_010d5647);
      if (iVar1 == 0) {
        Key_InjectFromConsole
                  (acStack_50[uVar4 * 8],acStack_50[uVar4 * 8 + 1],(int)acStack_50[uVar4 * 8 + 2]);
        Key_InjectFromConsole(0,0,0);
        bVar5 = true;
      }
      uVar4 = uVar4 + 1 & 0xff;
    } while (uVar4 < 9);
  }
  return bVar5;
}


/* ---- disassembly ----
ram:0003177e  addi -0x54,sp,sp
ram:00031782  st.w lp,0x50[sp]
ram:00031786  st.w r28,0x4c[sp]
ram:0003178a  st.w r29,0x48[sp]
ram:0003178e  mov r7,r11
ram:00031790  mov 0x0,r28
ram:00031792  mov r6,r10
ram:00031794  cmp 0x3,r10
ram:00031796  bnc 0x000317a4
ram:00031798  cmp r0,r10
ram:0003179a  be 0x000317f0
ram:0003179c  cmp 0x2,r10
ram:0003179e  be 0x000317de
ram:000317a0  jr 0x0003190a
ram:000317a4  LAB_ram_000317a4: cmp 0x4,r10
ram:000317a6  bc 0x000317b2
ram:000317a8  be 0x000317c4
ram:000317aa  cmp 0x5,r10
ram:000317ac  be 0x0003186c
ram:000317ae  jr 0x0003190a
ram:000317b2  LAB_ram_000317b2: mov r11,r6
ram:000317b4  mov 0xc01a4,r7
ram:000317ba  jarl 0x000b8f26,lp
ram:000317be  mov 0x1,r28
ram:000317c0  jr 0x0003190a
ram:000317c4  LAB_ram_000317c4: mov r11,r6
ram:000317c6  mov 0xc01ac,r7
ram:000317cc  jarl 0x000b8f3a,lp
ram:000317d0  mov r10,r11
ram:000317d2  cmp r0,r11
ram:000317d4  setfe r11
ram:000317d8  mov r11,r28
ram:000317da  jr 0x0003190a
ram:000317de  LAB_ram_000317de: mov r11,r6
ram:000317e0  mov 0xc01a0,r7
ram:000317e6  jarl 0x000b8f26,lp
ram:000317ea  mov 0x1,r28
ram:000317ec  jr 0x0003190a
ram:000317f0  LAB_ram_000317f0: mov 0xc022c,r6
ram:000317f6  jarl 0x0002e752,lp
ram:000317fa  mov 0xc01b4,r6
ram:00031800  jarl 0x0002e752,lp
ram:00031804  mov 0xc025c,r6
ram:0003180a  jarl 0x0002e752,lp
ram:0003180e  mov 0xc02a4,r6
ram:00031814  jarl 0x0002e752,lp
ram:00031818  mov 0xc02c0,r6
ram:0003181e  jarl 0x0002e752,lp
ram:00031822  mov 0xc02dc,r6
ram:00031828  jarl 0x0002e752,lp
ram:0003182c  mov 0xc02f4,r6
ram:00031832  jarl 0x0002e752,lp
ram:00031836  mov 0xc0310,r6
ram:0003183c  jarl 0x0002e752,lp
ram:00031840  mov 0xc01f4,r6
ram:00031846  jarl 0x0002e752,lp
ram:0003184a  mov 0xc0210,r6
ram:00031850  jarl 0x0002e752,lp
ram:00031854  mov 0xc01dc,r6
ram:0003185a  jarl 0x0002e752,lp
ram:0003185e  mov 0xc0288,r6
ram:00031864  jarl 0x0002e752,lp
ram:00031868  mov 0x1,r28
ram:0003186a  br 0x0003190a
ram:0003186c  LAB_ram_0003186c: mov 0xc032c,r15
ram:00031872  movea 0x0,sp,r14
ram:00031876  addi 0x48,r15,r13
ram:0003187a  LAB_ram_0003187a: ld.w 0x0[r15],r12
ram:0003187e  st.w r12,0x0[r14]
ram:00031882  add 0x4,r15
ram:00031884  add 0x4,r14
ram:00031886  cmp r15,r13
ram:00031888  bne 0x0003187a
ram:0003188a  mov 0x0,r29
ram:0003188c  LAB_ram_0003188c: mov r29,r10
ram:0003188e  shl 0x3,r10
ram:00031890  mov r10,r11
ram:00031892  movea 0x0,sp,r16
ram:00031896  mov r11,r17
ram:00031898  add r16,r17
ram:0003189a  ld.w 0x0[r17],r6
ram:0003189e  mov 0x10d55f7,r14
ram:000318a4  addi 0x50,r14,r15
ram:000318a8  mov r15,r7
ram:000318aa  jarl 0x000b8f3a,lp
ram:000318ae  mov r10,r11
ram:000318b0  cmp r0,r11
ram:000318b2  bne 0x00031900
ram:000318b4  mov r29,r12
ram:000318b6  shl 0x3,r12
ram:000318b8  mov r12,r13
ram:000318ba  movea 0x0,sp,r10
ram:000318be  mov r13,r11
ram:000318c0  add r10,r11
ram:000318c2  ld.bu 0x4[r11],r17
ram:000318c6  mov r17,r6
ram:000318c8  mov r29,r15
ram:000318ca  shl 0x3,r15
ram:000318cc  mov r15,r16
ram:000318ce  movea 0x0,sp,r13
ram:000318d2  mov r16,r14
ram:000318d4  add r13,r14
ram:000318d6  ld.bu 0x5[r14],r12
ram:000318da  mov r12,r7
ram:000318dc  mov r29,r10
ram:000318de  shl 0x3,r10
ram:000318e0  mov r10,r11
ram:000318e2  movea 0x0,sp,r16
ram:000318e6  mov r11,r17
ram:000318e8  add r16,r17
ram:000318ea  ld.b 0x6[r17],r15
ram:000318ee  mov r15,r8
ram:000318f0  jarl 0x000a3442,lp
ram:000318f4  mov 0x0,r6
ram:000318f6  mov 0x0,r7
ram:000318f8  mov 0x0,r8
ram:000318fa  jarl 0x000a3442,lp
ram:000318fe  mov 0x1,r28
ram:00031900  LAB_ram_00031900: add 0x1,r29
ram:00031902  zxb r29
ram:00031904  mov r29,r14
ram:00031906  cmp 0x9,r14
ram:00031908  bc 0x0003188c
ram:0003190a  LAB_ram_0003190a: mov r28,r13
ram:0003190c  mov r13,r11
ram:0003190e  zxb r11
ram:00031910  mov r11,r10
ram:00031912  ld.w 0x50[sp],lp
ram:00031916  ld.w 0x48[sp],r29
ram:0003191a  ld.w 0x4c[sp],r28
ram:0003191e  addi 0x54,sp,sp
ram:00031922  jmp [lp]
*/
