// FUN_ram_00031fde @ ram:00031fde  (484 bytes)

bool FUN_ram_00031fde(uint param_1,undefined4 param_2)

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
      FUN_ram_000bd5f2(param_2,&DAT_ram_000c4ce4);
      bVar4 = true;
    }
  }
  else if (param_1 < 4) {
    FUN_ram_000bd5f2(param_2,"DbgPopup");
    bVar4 = true;
  }
  else if (param_1 == 4) {
    iVar1 = FUN_ram_000bd606(param_2,"dbgpopup");
    bVar4 = iVar1 == 0;
  }
  else if (param_1 == 5) {
    iVar1 = FUN_ram_000bd606(&DAT_ram_000c4ce4,&DAT_ram_01045b0f);
    if ((iVar1 == 0) || (iVar1 = FUN_ram_000bd606(&DAT_ram_000c4ce5,&DAT_ram_01045b0f), iVar1 == 0))
    {
      puVar3 = &DAT_ram_000c4d74;
      puVar2 = local_20;
      do {
        *puVar2 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar2 = puVar2 + 1;
      } while (puVar3 != &UNK_ram_000c4d89);
      uStack_22 = 8;
      uStack_27 = 0xd;
      uStack_24 = 0xbe;
      uStack_25 = 0;
      uStack_26 = 0x10;
      uStack_23 = 0;
      uStack_28 = 0x46;
      uStack_21 = 0;
      cs_post_message(0x77,&uStack_28,8);
      FUN_ram_00008d16(100);
      local_2c = (undefined4 *)FUN_ram_0006e996(0x1d);
      FUN_ram_000abd0e(*local_2c,local_20,0x15);
      *(undefined2 *)(local_2c + 1) = 0x15;
      cs_post_message(0x31,&local_2c,4);
      bVar4 = true;
    }
    else {
      iVar1 = FUN_ram_000bd606(&DAT_ram_000c4ce0,&DAT_ram_01045b0f);
      if (iVar1 == 0) {
        uStack_a = 8;
        uStack_f = 0xd;
        uStack_c = 0xbe;
        uStack_d = 0;
        uStack_e = 0x14;
        uStack_b = 0;
        uStack_10 = 0x46;
        uStack_9 = 0;
        cs_post_message(0x77,&uStack_10,8);
        bVar4 = true;
      }
    }
  }
  return bVar4;
}


/* ---- disassembly ----
ram:00031fde  addi -0x2c,sp,sp
ram:00031fe2  st.w lp,0x28[sp]
ram:00031fe6  st.w r29,0x24[sp]
ram:00031fea  mov r7,r11
ram:00031fec  mov 0x0,r29
ram:00031fee  mov r6,r10
ram:00031ff0  cmp 0x3,r10
ram:00031ff2  bnc 0x00032000
ram:00031ff4  cmp r0,r10
ram:00031ff6  be 0x0003204c
ram:00031ff8  cmp 0x2,r10
ram:00031ffa  be 0x0003203a
ram:00031ffc  jr 0x000321ac
ram:00032000  LAB_ram_00032000: cmp 0x4,r10
ram:00032002  bc 0x0003200e
ram:00032004  be 0x00032020
ram:00032006  cmp 0x5,r10
ram:00032008  be 0x0003207a
ram:0003200a  jr 0x000321ac
ram:0003200e  LAB_ram_0003200e: mov r11,r6
ram:00032010  mov 0xc4d44,r7
ram:00032016  jarl 0x000bd5f2,lp
ram:0003201a  mov 0x1,r29
ram:0003201c  jr 0x000321ac
ram:00032020  LAB_ram_00032020: mov r11,r6
ram:00032022  mov 0xc4d50,r7
ram:00032028  jarl 0x000bd606,lp
ram:0003202c  mov r10,r11
ram:0003202e  cmp r0,r11
ram:00032030  setfe r11
ram:00032034  mov r11,r29
ram:00032036  jr 0x000321ac
ram:0003203a  LAB_ram_0003203a: mov r11,r6
ram:0003203c  mov 0xc4ce4,r7
ram:00032042  jarl 0x000bd5f2,lp
ram:00032046  mov 0x1,r29
ram:00032048  jr 0x000321ac
ram:0003204c  LAB_ram_0003204c: mov 0xc4d24,r6
ram:00032052  jarl 0x0002f284,lp
ram:00032056  mov 0xc4ce8,r6
ram:0003205c  jarl 0x0002f284,lp
ram:00032060  mov 0xc4d10,r6
ram:00032066  jarl 0x0002f284,lp
ram:0003206a  mov 0xc4d5c,r6
ram:00032070  jarl 0x0002f284,lp
ram:00032074  mov 0x1,r29
ram:00032076  jr 0x000321ac
ram:0003207a  LAB_ram_0003207a: mov 0x1045abf,r16
ram:00032080  addi 0x50,r16,r17
ram:00032084  mov r17,r7
ram:00032086  mov 0xc4ce4,r6
ram:0003208c  jarl 0x000bd606,lp
ram:00032090  cmp r0,r10
ram:00032092  be 0x000320ae
ram:00032094  mov 0x1045abf,r14
ram:0003209a  addi 0x50,r14,r15
ram:0003209e  mov r15,r7
ram:000320a0  mov 0xc4ce5,r6
ram:000320a6  jarl 0x000bd606,lp
ram:000320aa  cmp r0,r10
ram:000320ac  bne 0x00032150
ram:000320ae  LAB_ram_000320ae: mov 0xc4d74,r11
ram:000320b4  movea 0xc,sp,r10
ram:000320b8  addi 0x15,r11,r17
ram:000320bc  LAB_ram_000320bc: ld.b 0x0[r11],r16
ram:000320c0  st.b r16,0x0[r10]
ram:000320c4  add 0x1,r11
ram:000320c6  add 0x1,r10
ram:000320c8  cmp r11,r17
ram:000320ca  bne 0x000320bc
ram:000320cc  mov 0x8,r15
ram:000320ce  st.b r15,0xa[sp]
ram:000320d2  mov 0xd,r14
ram:000320d4  st.b r14,0x5[sp]
ram:000320d8  movea 0xbe,r0,r13
ram:000320dc  st.b r13,0x8[sp]
ram:000320e0  st.b r0,0x7[sp]
ram:000320e4  movea 0x10,r0,r12
ram:000320e8  st.b r12,0x6[sp]
ram:000320ec  st.b r0,0x9[sp]
ram:000320f0  movea 0x46,r0,r11
ram:000320f4  st.b r11,0x4[sp]
ram:000320f8  st.b r0,0xb[sp]
ram:000320fc  movea 0x4,sp,r7
ram:00032100  movea 0x77,r0,r6
ram:00032104  mov 0x8,r8
ram:00032106  jarl 0x0003a4e6,lp
ram:0003210a  movea 0x64,r0,r6
ram:0003210e  jarl 0x00008d16,lp
ram:00032112  movea 0x1d,r0,r6
ram:00032116  jarl 0x0006e996,lp
ram:0003211a  st.w r10,0x0[sp]
ram:0003211e  ld.w 0x0[sp],r10
ram:00032122  ld.w 0x0[r10],r6
ram:00032126  movea 0xc,sp,r7
ram:0003212a  movea 0x15,r0,r8
ram:0003212e  jarl 0x000abd0e,lp
ram:00032132  ld.w 0x0[sp],r17
ram:00032136  movea 0x15,r0,r16
ram:0003213a  st.h r16,0x4[r17]
ram:0003213e  movea 0x0,sp,r7
ram:00032142  movea 0x31,r0,r6
ram:00032146  mov 0x4,r8
ram:00032148  jarl 0x0003a4e6,lp
ram:0003214c  mov 0x1,r29
ram:0003214e  br 0x000321ac
ram:00032150  LAB_ram_00032150: mov 0x1045abf,r14
ram:00032156  addi 0x50,r14,r15
ram:0003215a  mov r15,r7
ram:0003215c  mov 0xc4ce0,r6
ram:00032162  jarl 0x000bd606,lp
ram:00032166  mov r10,r11
ram:00032168  cmp r0,r11
ram:0003216a  bne 0x000321ac
ram:0003216c  mov 0x8,r13
ram:0003216e  st.b r13,0x22[sp]
ram:00032172  mov 0xd,r12
ram:00032174  st.b r12,0x1d[sp]
ram:00032178  movea 0xbe,r0,r11
ram:0003217c  st.b r11,0x20[sp]
ram:00032180  st.b r0,0x1f[sp]
ram:00032184  movea 0x14,r0,r10
ram:00032188  st.b r10,0x1e[sp]
ram:0003218c  st.b r0,0x21[sp]
ram:00032190  movea 0x46,r0,r17
ram:00032194  st.b r17,0x1c[sp]
ram:00032198  st.b r0,0x23[sp]
ram:0003219c  movea 0x1c,sp,r7
ram:000321a0  movea 0x77,r0,r6
ram:000321a4  mov 0x8,r8
ram:000321a6  jarl 0x0003a4e6,lp
ram:000321aa  mov 0x1,r29
ram:000321ac  LAB_ram_000321ac: mov r29,r16
ram:000321ae  mov r16,r11
ram:000321b0  zxb r11
ram:000321b2  mov r11,r10
ram:000321b4  ld.w 0x28[sp],lp
ram:000321b8  ld.w 0x24[sp],r29
ram:000321bc  addi 0x2c,sp,sp
ram:000321c0  jmp [lp]
*/
