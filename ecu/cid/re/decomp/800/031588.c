// shell_cmd_dbgpopup @ ram:00031588  (484 bytes)

/* Command DbgPopup: requests popup priority 190 for function unit 13 and draws a built-in popup */

bool shell_cmd_dbgpopup(uint param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  bool bVar4;
  undefined4 *local_2c;
  undefined1 uStack_28;
  undefined1 uStack_27;
  undefined1 uStack_26;
  undefined1 uStack_25;
  undefined1 uStack_24;
  undefined1 uStack_23;
  undefined1 uStack_22;
  undefined1 uStack_21;
  undefined1 local_20 [16];
  undefined1 uStack_10;
  undefined1 uStack_f;
  undefined1 uStack_e;
  undefined1 uStack_d;
  undefined1 uStack_c;
  undefined1 uStack_b;
  undefined1 uStack_a;
  undefined1 uStack_9;
  
  bVar4 = false;
  if (param_1 < 3) {
    if (param_1 == 0) {
      shell_print("DbgPopup: DbgPopup [on/off]\r\n");
      shell_print("Shows a popup for debugging purposes.\r\n");
      shell_print(" on  = show popup\r\n");
      shell_print(" off =  remove popup\r\n");
      bVar4 = true;
    }
    else if (param_1 == 2) {
      strcpy(param_2,&DAT_ram_000bf22c);
      bVar4 = true;
    }
  }
  else if (param_1 < 4) {
    strcpy(param_2,"DbgPopup");
    bVar4 = true;
  }
  else if (param_1 == 4) {
    iVar1 = strcmp(param_2,"dbgpopup");
    bVar4 = iVar1 == 0;
  }
  else if (param_1 == 5) {
    iVar1 = strcmp(&DAT_ram_000bf22c,&DAT_ram_010d4d1f);
    if ((iVar1 == 0) || (iVar1 = strcmp(&DAT_ram_000bf22d,&DAT_ram_010d4d1f), iVar1 == 0)) {
      puVar3 = &DAT_ram_000bf2bc;
      puVar2 = local_20;
      do {
        *puVar2 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar2 = puVar2 + 1;
      } while (puVar3 != &UNK_ram_000bf2d1);
      uStack_22 = 8;
      uStack_27 = 0xd;
      uStack_24 = 0xbe;
      uStack_25 = 0;
      uStack_26 = 0x10;
      uStack_23 = 0;
      uStack_28 = 0x46;
      uStack_21 = 0;
      cs_call_subscribers(0x77,&uStack_28,8);
      os_sleep(100);
      local_2c = (undefined4 *)FuRuCom_GetBuffer(0x1d);
      memcpy(*local_2c,local_20,0x15);
      *(undefined2 *)(local_2c + 1) = 0x15;
      cs_call_subscribers(0x31,&local_2c,4);
      bVar4 = true;
    }
    else {
      iVar1 = strcmp(&PTR_DAT_ram_0066666f_ram_000bf228,&DAT_ram_010d4d1f);
      if (iVar1 == 0) {
        uStack_a = 8;
        uStack_f = 0xd;
        uStack_c = 0xbe;
        uStack_d = 0;
        uStack_e = 0x14;
        uStack_b = 0;
        uStack_10 = 0x46;
        uStack_9 = 0;
        cs_call_subscribers(0x77,&uStack_10,8);
        bVar4 = true;
      }
    }
  }
  return bVar4;
}


/* ---- disassembly ----
ram:00031588  addi -0x2c,sp,sp
ram:0003158c  st.w lp,0x28[sp]
ram:00031590  st.w r29,0x24[sp]
ram:00031594  mov r7,r11
ram:00031596  mov 0x0,r29
ram:00031598  mov r6,r10
ram:0003159a  cmp 0x3,r10
ram:0003159c  bnc 0x000315aa
ram:0003159e  cmp r0,r10
ram:000315a0  be 0x000315f6
ram:000315a2  cmp 0x2,r10
ram:000315a4  be 0x000315e4
ram:000315a6  jr 0x00031756
ram:000315aa  LAB_ram_000315aa: cmp 0x4,r10
ram:000315ac  bc 0x000315b8
ram:000315ae  be 0x000315ca
ram:000315b0  cmp 0x5,r10
ram:000315b2  be 0x00031624
ram:000315b4  jr 0x00031756
ram:000315b8  LAB_ram_000315b8: mov r11,r6
ram:000315ba  mov 0xbf28c,r7
ram:000315c0  jarl 0x000b8076,lp
ram:000315c4  mov 0x1,r29
ram:000315c6  jr 0x00031756
ram:000315ca  LAB_ram_000315ca: mov r11,r6
ram:000315cc  mov 0xbf298,r7
ram:000315d2  jarl 0x000b808a,lp
ram:000315d6  mov r10,r11
ram:000315d8  cmp r0,r11
ram:000315da  setfe r11
ram:000315de  mov r11,r29
ram:000315e0  jr 0x00031756
ram:000315e4  LAB_ram_000315e4: mov r11,r6
ram:000315e6  mov 0xbf22c,r7
ram:000315ec  jarl 0x000b8076,lp
ram:000315f0  mov 0x1,r29
ram:000315f2  jr 0x00031756
ram:000315f6  LAB_ram_000315f6: mov 0xbf26c,r6
ram:000315fc  jarl 0x0002e740,lp
ram:00031600  mov 0xbf230,r6
ram:00031606  jarl 0x0002e740,lp
ram:0003160a  mov 0xbf258,r6
ram:00031610  jarl 0x0002e740,lp
ram:00031614  mov 0xbf2a4,r6
ram:0003161a  jarl 0x0002e740,lp
ram:0003161e  mov 0x1,r29
ram:00031620  jr 0x00031756
ram:00031624  LAB_ram_00031624: mov 0x10d4ccf,r16
ram:0003162a  addi 0x50,r16,r17
ram:0003162e  mov r17,r7
ram:00031630  mov 0xbf22c,r6
ram:00031636  jarl 0x000b808a,lp
ram:0003163a  cmp r0,r10
ram:0003163c  be 0x00031658
ram:0003163e  mov 0x10d4ccf,r14
ram:00031644  addi 0x50,r14,r15
ram:00031648  mov r15,r7
ram:0003164a  mov 0xbf22d,r6
ram:00031650  jarl 0x000b808a,lp
ram:00031654  cmp r0,r10
ram:00031656  bne 0x000316fa
ram:00031658  LAB_ram_00031658: mov 0xbf2bc,r11
ram:0003165e  movea 0xc,sp,r10
ram:00031662  addi 0x15,r11,r17
ram:00031666  LAB_ram_00031666: ld.b 0x0[r11],r16
ram:0003166a  st.b r16,0x0[r10]
ram:0003166e  add 0x1,r11
ram:00031670  add 0x1,r10
ram:00031672  cmp r11,r17
ram:00031674  bne 0x00031666
ram:00031676  mov 0x8,r15
ram:00031678  st.b r15,0xa[sp]
ram:0003167c  mov 0xd,r14
ram:0003167e  st.b r14,0x5[sp]
ram:00031682  movea 0xbe,r0,r13
ram:00031686  st.b r13,0x8[sp]
ram:0003168a  st.b r0,0x7[sp]
ram:0003168e  movea 0x10,r0,r12
ram:00031692  st.b r12,0x6[sp]
ram:00031696  st.b r0,0x9[sp]
ram:0003169a  movea 0x46,r0,r11
ram:0003169e  st.b r11,0x4[sp]
ram:000316a2  st.b r0,0xb[sp]
ram:000316a6  movea 0x4,sp,r7
ram:000316aa  movea 0x77,r0,r6
ram:000316ae  mov 0x8,r8
ram:000316b0  jarl 0x00039a90,lp
ram:000316b4  movea 0x64,r0,r6
ram:000316b8  jarl 0x00008dbe,lp
ram:000316bc  movea 0x1d,r0,r6
ram:000316c0  jarl 0x0006d0e0,lp
ram:000316c4  st.w r10,0x0[sp]
ram:000316c8  ld.w 0x0[sp],r10
ram:000316cc  ld.w 0x0[r10],r6
ram:000316d0  movea 0xc,sp,r7
ram:000316d4  movea 0x15,r0,r8
ram:000316d8  jarl 0x000a9e48,lp
ram:000316dc  ld.w 0x0[sp],r17
ram:000316e0  movea 0x15,r0,r16
ram:000316e4  st.h r16,0x4[r17]
ram:000316e8  movea 0x0,sp,r7
ram:000316ec  movea 0x31,r0,r6
ram:000316f0  mov 0x4,r8
ram:000316f2  jarl 0x00039a90,lp
ram:000316f6  mov 0x1,r29
ram:000316f8  br 0x00031756
ram:000316fa  LAB_ram_000316fa: mov 0x10d4ccf,r14
ram:00031700  addi 0x50,r14,r15
ram:00031704  mov r15,r7
ram:00031706  mov 0xbf228,r6
ram:0003170c  jarl 0x000b808a,lp
ram:00031710  mov r10,r11
ram:00031712  cmp r0,r11
ram:00031714  bne 0x00031756
ram:00031716  mov 0x8,r13
ram:00031718  st.b r13,0x22[sp]
ram:0003171c  mov 0xd,r12
ram:0003171e  st.b r12,0x1d[sp]
ram:00031722  movea 0xbe,r0,r11
ram:00031726  st.b r11,0x20[sp]
ram:0003172a  st.b r0,0x1f[sp]
ram:0003172e  movea 0x14,r0,r10
ram:00031732  st.b r10,0x1e[sp]
ram:00031736  st.b r0,0x21[sp]
ram:0003173a  movea 0x46,r0,r17
ram:0003173e  st.b r17,0x1c[sp]
ram:00031742  st.b r0,0x23[sp]
ram:00031746  movea 0x1c,sp,r7
ram:0003174a  movea 0x77,r0,r6
ram:0003174e  mov 0x8,r8
ram:00031750  jarl 0x00039a90,lp
ram:00031754  mov 0x1,r29
ram:00031756  LAB_ram_00031756: mov r29,r16
ram:00031758  mov r16,r11
ram:0003175a  zxb r11
ram:0003175c  mov r11,r10
ram:0003175e  ld.w 0x28[sp],lp
ram:00031762  ld.w 0x24[sp],r29
ram:00031766  addi 0x2c,sp,sp
ram:0003176a  jmp [lp]
*/
