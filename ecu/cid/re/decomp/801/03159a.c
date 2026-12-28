// shell_cmd_dbgpopup @ ram:0003159a  (484 bytes)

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
      strcpy(param_2,&DAT_ram_000c00f8);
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
    iVar1 = strcmp(&DAT_ram_000c00f8,&DAT_ram_010d5647);
    if ((iVar1 == 0) || (iVar1 = strcmp(&DAT_ram_000c00f9,&DAT_ram_010d5647), iVar1 == 0)) {
      puVar3 = &DAT_ram_000c0188;
      puVar2 = local_20;
      do {
        *puVar2 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar2 = puVar2 + 1;
      } while (puVar3 != &UNK_ram_000c019d);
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
      iVar1 = strcmp(&PTR_DAT_ram_0066666f_ram_000c00f4,&DAT_ram_010d5647);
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
ram:0003159a  addi -0x2c,sp,sp
ram:0003159e  st.w lp,0x28[sp]
ram:000315a2  st.w r29,0x24[sp]
ram:000315a6  mov r7,r11
ram:000315a8  mov 0x0,r29
ram:000315aa  mov r6,r10
ram:000315ac  cmp 0x3,r10
ram:000315ae  bnc 0x000315bc
ram:000315b0  cmp r0,r10
ram:000315b2  be 0x00031608
ram:000315b4  cmp 0x2,r10
ram:000315b6  be 0x000315f6
ram:000315b8  jr 0x00031768
ram:000315bc  LAB_ram_000315bc: cmp 0x4,r10
ram:000315be  bc 0x000315ca
ram:000315c0  be 0x000315dc
ram:000315c2  cmp 0x5,r10
ram:000315c4  be 0x00031636
ram:000315c6  jr 0x00031768
ram:000315ca  LAB_ram_000315ca: mov r11,r6
ram:000315cc  mov 0xc0158,r7
ram:000315d2  jarl 0x000b8f26,lp
ram:000315d6  mov 0x1,r29
ram:000315d8  jr 0x00031768
ram:000315dc  LAB_ram_000315dc: mov r11,r6
ram:000315de  mov 0xc0164,r7
ram:000315e4  jarl 0x000b8f3a,lp
ram:000315e8  mov r10,r11
ram:000315ea  cmp r0,r11
ram:000315ec  setfe r11
ram:000315f0  mov r11,r29
ram:000315f2  jr 0x00031768
ram:000315f6  LAB_ram_000315f6: mov r11,r6
ram:000315f8  mov 0xc00f8,r7
ram:000315fe  jarl 0x000b8f26,lp
ram:00031602  mov 0x1,r29
ram:00031604  jr 0x00031768
ram:00031608  LAB_ram_00031608: mov 0xc0138,r6
ram:0003160e  jarl 0x0002e752,lp
ram:00031612  mov 0xc00fc,r6
ram:00031618  jarl 0x0002e752,lp
ram:0003161c  mov 0xc0124,r6
ram:00031622  jarl 0x0002e752,lp
ram:00031626  mov 0xc0170,r6
ram:0003162c  jarl 0x0002e752,lp
ram:00031630  mov 0x1,r29
ram:00031632  jr 0x00031768
ram:00031636  LAB_ram_00031636: mov 0x10d55f7,r16
ram:0003163c  addi 0x50,r16,r17
ram:00031640  mov r17,r7
ram:00031642  mov 0xc00f8,r6
ram:00031648  jarl 0x000b8f3a,lp
ram:0003164c  cmp r0,r10
ram:0003164e  be 0x0003166a
ram:00031650  mov 0x10d55f7,r14
ram:00031656  addi 0x50,r14,r15
ram:0003165a  mov r15,r7
ram:0003165c  mov 0xc00f9,r6
ram:00031662  jarl 0x000b8f3a,lp
ram:00031666  cmp r0,r10
ram:00031668  bne 0x0003170c
ram:0003166a  LAB_ram_0003166a: mov 0xc0188,r11
ram:00031670  movea 0xc,sp,r10
ram:00031674  addi 0x15,r11,r17
ram:00031678  LAB_ram_00031678: ld.b 0x0[r11],r16
ram:0003167c  st.b r16,0x0[r10]
ram:00031680  add 0x1,r11
ram:00031682  add 0x1,r10
ram:00031684  cmp r11,r17
ram:00031686  bne 0x00031678
ram:00031688  mov 0x8,r15
ram:0003168a  st.b r15,0xa[sp]
ram:0003168e  mov 0xd,r14
ram:00031690  st.b r14,0x5[sp]
ram:00031694  movea 0xbe,r0,r13
ram:00031698  st.b r13,0x8[sp]
ram:0003169c  st.b r0,0x7[sp]
ram:000316a0  movea 0x10,r0,r12
ram:000316a4  st.b r12,0x6[sp]
ram:000316a8  st.b r0,0x9[sp]
ram:000316ac  movea 0x46,r0,r11
ram:000316b0  st.b r11,0x4[sp]
ram:000316b4  st.b r0,0xb[sp]
ram:000316b8  movea 0x4,sp,r7
ram:000316bc  movea 0x77,r0,r6
ram:000316c0  mov 0x8,r8
ram:000316c2  jarl 0x00039aae,lp
ram:000316c6  movea 0x64,r0,r6
ram:000316ca  jarl 0x00008dbe,lp
ram:000316ce  movea 0x1d,r0,r6
ram:000316d2  jarl 0x0006d284,lp
ram:000316d6  st.w r10,0x0[sp]
ram:000316da  ld.w 0x0[sp],r10
ram:000316de  ld.w 0x0[r10],r6
ram:000316e2  movea 0xc,sp,r7
ram:000316e6  movea 0x15,r0,r8
ram:000316ea  jarl 0x000aacf8,lp
ram:000316ee  ld.w 0x0[sp],r17
ram:000316f2  movea 0x15,r0,r16
ram:000316f6  st.h r16,0x4[r17]
ram:000316fa  movea 0x0,sp,r7
ram:000316fe  movea 0x31,r0,r6
ram:00031702  mov 0x4,r8
ram:00031704  jarl 0x00039aae,lp
ram:00031708  mov 0x1,r29
ram:0003170a  br 0x00031768
ram:0003170c  LAB_ram_0003170c: mov 0x10d55f7,r14
ram:00031712  addi 0x50,r14,r15
ram:00031716  mov r15,r7
ram:00031718  mov 0xc00f4,r6
ram:0003171e  jarl 0x000b8f3a,lp
ram:00031722  mov r10,r11
ram:00031724  cmp r0,r11
ram:00031726  bne 0x00031768
ram:00031728  mov 0x8,r13
ram:0003172a  st.b r13,0x22[sp]
ram:0003172e  mov 0xd,r12
ram:00031730  st.b r12,0x1d[sp]
ram:00031734  movea 0xbe,r0,r11
ram:00031738  st.b r11,0x20[sp]
ram:0003173c  st.b r0,0x1f[sp]
ram:00031740  movea 0x14,r0,r10
ram:00031744  st.b r10,0x1e[sp]
ram:00031748  st.b r0,0x21[sp]
ram:0003174c  movea 0x46,r0,r17
ram:00031750  st.b r17,0x1c[sp]
ram:00031754  st.b r0,0x23[sp]
ram:00031758  movea 0x1c,sp,r7
ram:0003175c  movea 0x77,r0,r6
ram:00031760  mov 0x8,r8
ram:00031762  jarl 0x00039aae,lp
ram:00031766  mov 0x1,r29
ram:00031768  LAB_ram_00031768: mov r29,r16
ram:0003176a  mov r16,r11
ram:0003176c  zxb r11
ram:0003176e  mov r11,r10
ram:00031770  ld.w 0x28[sp],lp
ram:00031774  ld.w 0x24[sp],r29
ram:00031778  addi 0x2c,sp,sp
ram:0003177c  jmp [lp]
*/
