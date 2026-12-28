// shell_cmd_dbgswc @ ram:0003176c  (422 bytes)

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
      strcpy(param_2,&DAT_ram_000bf2d4);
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
    ppuVar3 = &PTR_DAT_ram_000bf4a8_ram_000bf460;
    do {
      *(undefined **)pcVar2 = *ppuVar3;
      ppuVar3 = ppuVar3 + 1;
      pcVar2 = (char *)((int)pcVar2 + 4);
    } while (ppuVar3 != (undefined **)&DAT_ram_000bf4a8);
    uVar4 = 0;
    do {
      iVar1 = strcmp(*(undefined4 *)(acStack_50 + uVar4 * 8 + -4),&DAT_ram_010d4d1f);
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
ram:0003176c  addi -0x54,sp,sp
ram:00031770  st.w lp,0x50[sp]
ram:00031774  st.w r28,0x4c[sp]
ram:00031778  st.w r29,0x48[sp]
ram:0003177c  mov r7,r11
ram:0003177e  mov 0x0,r28
ram:00031780  mov r6,r10
ram:00031782  cmp 0x3,r10
ram:00031784  bnc 0x00031792
ram:00031786  cmp r0,r10
ram:00031788  be 0x000317de
ram:0003178a  cmp 0x2,r10
ram:0003178c  be 0x000317cc
ram:0003178e  jr 0x000318f8
ram:00031792  LAB_ram_00031792: cmp 0x4,r10
ram:00031794  bc 0x000317a0
ram:00031796  be 0x000317b2
ram:00031798  cmp 0x5,r10
ram:0003179a  be 0x0003185a
ram:0003179c  jr 0x000318f8
ram:000317a0  LAB_ram_000317a0: mov r11,r6
ram:000317a2  mov 0xbf2d8,r7
ram:000317a8  jarl 0x000b8076,lp
ram:000317ac  mov 0x1,r28
ram:000317ae  jr 0x000318f8
ram:000317b2  LAB_ram_000317b2: mov r11,r6
ram:000317b4  mov 0xbf2e0,r7
ram:000317ba  jarl 0x000b808a,lp
ram:000317be  mov r10,r11
ram:000317c0  cmp r0,r11
ram:000317c2  setfe r11
ram:000317c6  mov r11,r28
ram:000317c8  jr 0x000318f8
ram:000317cc  LAB_ram_000317cc: mov r11,r6
ram:000317ce  mov 0xbf2d4,r7
ram:000317d4  jarl 0x000b8076,lp
ram:000317d8  mov 0x1,r28
ram:000317da  jr 0x000318f8
ram:000317de  LAB_ram_000317de: mov 0xbf360,r6
ram:000317e4  jarl 0x0002e740,lp
ram:000317e8  mov 0xbf2e8,r6
ram:000317ee  jarl 0x0002e740,lp
ram:000317f2  mov 0xbf390,r6
ram:000317f8  jarl 0x0002e740,lp
ram:000317fc  mov 0xbf3d8,r6
ram:00031802  jarl 0x0002e740,lp
ram:00031806  mov 0xbf3f4,r6
ram:0003180c  jarl 0x0002e740,lp
ram:00031810  mov 0xbf410,r6
ram:00031816  jarl 0x0002e740,lp
ram:0003181a  mov 0xbf428,r6
ram:00031820  jarl 0x0002e740,lp
ram:00031824  mov 0xbf444,r6
ram:0003182a  jarl 0x0002e740,lp
ram:0003182e  mov 0xbf328,r6
ram:00031834  jarl 0x0002e740,lp
ram:00031838  mov 0xbf344,r6
ram:0003183e  jarl 0x0002e740,lp
ram:00031842  mov 0xbf310,r6
ram:00031848  jarl 0x0002e740,lp
ram:0003184c  mov 0xbf3bc,r6
ram:00031852  jarl 0x0002e740,lp
ram:00031856  mov 0x1,r28
ram:00031858  br 0x000318f8
ram:0003185a  LAB_ram_0003185a: mov 0xbf460,r15
ram:00031860  movea 0x0,sp,r14
ram:00031864  addi 0x48,r15,r13
ram:00031868  LAB_ram_00031868: ld.w 0x0[r15],r12
ram:0003186c  st.w r12,0x0[r14]
ram:00031870  add 0x4,r15
ram:00031872  add 0x4,r14
ram:00031874  cmp r15,r13
ram:00031876  bne 0x00031868
ram:00031878  mov 0x0,r29
ram:0003187a  LAB_ram_0003187a: mov r29,r10
ram:0003187c  shl 0x3,r10
ram:0003187e  mov r10,r11
ram:00031880  movea 0x0,sp,r16
ram:00031884  mov r11,r17
ram:00031886  add r16,r17
ram:00031888  ld.w 0x0[r17],r6
ram:0003188c  mov 0x10d4ccf,r14
ram:00031892  addi 0x50,r14,r15
ram:00031896  mov r15,r7
ram:00031898  jarl 0x000b808a,lp
ram:0003189c  mov r10,r11
ram:0003189e  cmp r0,r11
ram:000318a0  bne 0x000318ee
ram:000318a2  mov r29,r12
ram:000318a4  shl 0x3,r12
ram:000318a6  mov r12,r13
ram:000318a8  movea 0x0,sp,r10
ram:000318ac  mov r13,r11
ram:000318ae  add r10,r11
ram:000318b0  ld.bu 0x4[r11],r17
ram:000318b4  mov r17,r6
ram:000318b6  mov r29,r15
ram:000318b8  shl 0x3,r15
ram:000318ba  mov r15,r16
ram:000318bc  movea 0x0,sp,r13
ram:000318c0  mov r16,r14
ram:000318c2  add r13,r14
ram:000318c4  ld.bu 0x5[r14],r12
ram:000318c8  mov r12,r7
ram:000318ca  mov r29,r10
ram:000318cc  shl 0x3,r10
ram:000318ce  mov r10,r11
ram:000318d0  movea 0x0,sp,r16
ram:000318d4  mov r11,r17
ram:000318d6  add r16,r17
ram:000318d8  ld.b 0x6[r17],r15
ram:000318dc  mov r15,r8
ram:000318de  jarl 0x000a2590,lp
ram:000318e2  mov 0x0,r6
ram:000318e4  mov 0x0,r7
ram:000318e6  mov 0x0,r8
ram:000318e8  jarl 0x000a2590,lp
ram:000318ec  mov 0x1,r28
ram:000318ee  LAB_ram_000318ee: add 0x1,r29
ram:000318f0  zxb r29
ram:000318f2  mov r29,r14
ram:000318f4  cmp 0x9,r14
ram:000318f6  bc 0x0003187a
ram:000318f8  LAB_ram_000318f8: mov r28,r13
ram:000318fa  mov r13,r11
ram:000318fc  zxb r11
ram:000318fe  mov r11,r10
ram:00031900  ld.w 0x50[sp],lp
ram:00031904  ld.w 0x48[sp],r29
ram:00031908  ld.w 0x4c[sp],r28
ram:0003190c  addi 0x54,sp,sp
ram:00031910  jmp [lp]
*/
