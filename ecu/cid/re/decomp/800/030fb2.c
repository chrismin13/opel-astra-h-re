// shell_cmd_adconverter @ ram:00030fb2  (290 bytes)

/* Command adconverter battvolt: battery voltage */

undefined4 shell_cmd_adconverter(uint param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  ushort uStack_e;
  
  uVar2 = 0;
  if (param_1 < 3) {
    if (param_1 == 0) {
      shell_print("adconverter help: adconverter [battvolt]\r\n");
      shell_print("alias: adc\r\n");
      shell_print("where battvolt is the battery supply voltage*10 : \r\n");
      uVar2 = 1;
    }
    else if (param_1 == 2) {
      strcpy(param_2,&DAT_ram_000bec5c);
      uVar2 = 1;
    }
  }
  else if (param_1 < 4) {
    strcpy(param_2,"adconverter");
    uVar2 = 1;
  }
  else if (param_1 == 4) {
    uVar2 = 1;
    iVar1 = strcmp(param_2,"adconverter");
    if ((iVar1 != 0) && (iVar1 = strcmp(param_2,&PTR_DAT_ram_00636461_ram_000bec58), iVar1 != 0)) {
      uVar2 = 0;
    }
  }
  else if (param_1 == 5) {
    iVar1 = strcmp("battvolt",&DAT_ram_010d4d1f);
    if (iVar1 == 0) {
      adc_battery_voltage(&uStack_e);
      uVar2 = shell_get_print_buffer();
      sprintf(uVar2,"extern 30 volt:\t%d.%d volt\r\n",uStack_e / 100,(uint)uStack_e % 100);
      shell_print(uVar2);
      uVar2 = 1;
    }
    else {
      shell_print("Not a valid argument for adconverter information function!\r\n");
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00030fb2  add -0x10,sp
ram:00030fb4  st.w lp,0xc[sp]
ram:00030fb8  st.w r28,0x8[sp]
ram:00030fbc  st.w r29,0x4[sp]
ram:00030fc0  mov r7,r28
ram:00030fc2  mov 0x0,r29
ram:00030fc4  mov r6,r10
ram:00030fc6  cmp 0x3,r10
ram:00030fc8  bnc 0x00030fd4
ram:00030fca  cmp r0,r10
ram:00030fcc  be 0x00031030
ram:00030fce  cmp 0x2,r10
ram:00030fd0  be 0x00031020
ram:00030fd2  br 0x000310ba
ram:00030fd4  LAB_ram_00030fd4: cmp 0x4,r10
ram:00030fd6  bc 0x00030fe0
ram:00030fd8  be 0x00030ff0
ram:00030fda  cmp 0x5,r10
ram:00030fdc  be 0x00031052
ram:00030fde  br 0x000310ba
ram:00030fe0  LAB_ram_00030fe0: mov r28,r6
ram:00030fe2  mov 0xbec60,r7
ram:00030fe8  jarl 0x000b8076,lp
ram:00030fec  mov 0x1,r29
ram:00030fee  br 0x000310ba
ram:00030ff0  LAB_ram_00030ff0: mov 0x1,r29
ram:00030ff2  mov r28,r6
ram:00030ff4  mov 0xbec60,r7
ram:00030ffa  jarl 0x000b808a,lp
ram:00030ffe  mov r10,r11
ram:00031000  cmp r0,r11
ram:00031002  be 0x00031018
ram:00031004  mov r28,r6
ram:00031006  mov 0xbec58,r7
ram:0003100c  jarl 0x000b808a,lp
ram:00031010  mov r10,r11
ram:00031012  cmp r0,r11
ram:00031014  be 0x00031018
ram:00031016  mov 0x0,r29
ram:00031018  LAB_ram_00031018: mov r29,r17
ram:0003101a  zxb r17
ram:0003101c  mov r17,r29
ram:0003101e  br 0x000310ba
ram:00031020  LAB_ram_00031020: mov r28,r6
ram:00031022  mov 0xbec5c,r7
ram:00031028  jarl 0x000b8076,lp
ram:0003102c  mov 0x1,r29
ram:0003102e  br 0x000310ba
ram:00031030  LAB_ram_00031030: mov 0xbec6c,r6
ram:00031036  jarl 0x0002e740,lp
ram:0003103a  mov 0xbec98,r6
ram:00031040  jarl 0x0002e740,lp
ram:00031044  mov 0xbeca8,r6
ram:0003104a  jarl 0x0002e740,lp
ram:0003104e  mov 0x1,r29
ram:00031050  br 0x000310ba
ram:00031052  LAB_ram_00031052: mov 0x10d4ccf,r15
ram:00031058  addi 0x50,r15,r16
ram:0003105c  mov r16,r7
ram:0003105e  mov 0xbece0,r6
ram:00031064  jarl 0x000b808a,lp
ram:00031068  cmp r0,r10
ram:0003106a  bne 0x000310b0
ram:0003106c  movea 0x2,sp,r6
ram:00031070  jarl 0x00023604,lp
ram:00031074  jarl 0x0002e5c8,lp
ram:00031078  mov r10,r29
ram:0003107a  mov r29,r6
ram:0003107c  movea 0x64,r0,r13
ram:00031080  ld.hu 0x2[sp],r11
ram:00031084  mov r11,r12
ram:00031086  divh r13,r12
ram:00031088  mov r12,r14
ram:0003108a  mov r14,r8
ram:0003108c  movea 0x64,r0,r17
ram:00031090  ld.hu 0x2[sp],r15
ram:00031094  mov r15,r16
ram:00031096  divh r17,r16,r10
ram:0003109a  mov r10,r9
ram:0003109c  mov 0xbecec,r7
ram:000310a2  jarl 0x000b7532,lp
ram:000310a6  mov r29,r6
ram:000310a8  jarl 0x0002e740,lp
ram:000310ac  mov 0x1,r29
ram:000310ae  br 0x000310ba
ram:000310b0  LAB_ram_000310b0: mov 0xbed0c,r6
ram:000310b6  jarl 0x0002e740,lp
ram:000310ba  LAB_ram_000310ba: mov r29,r14
ram:000310bc  mov r14,r11
ram:000310be  zxb r11
ram:000310c0  mov r11,r10
ram:000310c2  ld.w 0xc[sp],lp
ram:000310c6  ld.w 0x4[sp],r29
ram:000310ca  ld.w 0x8[sp],r28
ram:000310ce  addi 0x10,sp,sp
ram:000310d2  jmp [lp]
*/
