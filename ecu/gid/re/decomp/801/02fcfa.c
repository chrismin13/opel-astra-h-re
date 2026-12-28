// FUN_ram_0002fcfa @ ram:0002fcfa  (158 bytes)

bool FUN_ram_0002fcfa(uint param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  bool bVar3;
  
  bVar3 = false;
  if (param_1 < 3) {
    if (param_1 == 0) {
      shell_print("HWIndex: Hardware index\r\n");
      bVar3 = true;
    }
    else if (param_1 == 2) {
      FUN_ram_000be4b2(param_2,&DAT_ram_000c4204);
      bVar3 = true;
    }
  }
  else if (param_1 < 4) {
    FUN_ram_000be4b2(param_2,"HWIndex");
    bVar3 = true;
  }
  else if (param_1 == 4) {
    iVar1 = FUN_ram_000be4c6(param_2,"hwindex");
    bVar3 = iVar1 == 0;
  }
  else if (param_1 == 5) {
    uVar2 = FUN_ram_000a5b0a();
    FUN_ram_000bd96e(&DAT_ram_0104692f,"Hardware index = %d \r\n",uVar2);
    shell_print(&DAT_ram_0104692f);
    bVar3 = true;
  }
  return bVar3;
}


/* ---- disassembly ----
ram:0002fcfa  add -0x4,sp
ram:0002fcfc  st.w lp,0x0[sp]
ram:0002fd00  mov r7,r12
ram:0002fd02  mov 0x0,r11
ram:0002fd04  mov r6,r10
ram:0002fd06  cmp 0x3,r10
ram:0002fd08  bnc 0x0002fd14
ram:0002fd0a  cmp r0,r10
ram:0002fd0c  be 0x0002fd56
ram:0002fd0e  cmp 0x2,r10
ram:0002fd10  be 0x0002fd46
ram:0002fd12  br 0x0002fd88
ram:0002fd14  LAB_ram_0002fd14: cmp 0x4,r10
ram:0002fd16  bc 0x0002fd20
ram:0002fd18  be 0x0002fd30
ram:0002fd1a  cmp 0x5,r10
ram:0002fd1c  be 0x0002fd64
ram:0002fd1e  br 0x0002fd88
ram:0002fd20  LAB_ram_0002fd20: mov r12,r6
ram:0002fd22  mov 0xc41f4,r7
ram:0002fd28  jarl 0x000be4b2,lp
ram:0002fd2c  mov 0x1,r11
ram:0002fd2e  br 0x0002fd88
ram:0002fd30  LAB_ram_0002fd30: mov r12,r6
ram:0002fd32  mov 0xc41fc,r7
ram:0002fd38  jarl 0x000be4c6,lp
ram:0002fd3c  mov r10,r11
ram:0002fd3e  cmp r0,r11
ram:0002fd40  setfe r11
ram:0002fd44  br 0x0002fd88
ram:0002fd46  LAB_ram_0002fd46: mov r12,r6
ram:0002fd48  mov 0xc4204,r7
ram:0002fd4e  jarl 0x000be4b2,lp
ram:0002fd52  mov 0x1,r11
ram:0002fd54  br 0x0002fd88
ram:0002fd56  LAB_ram_0002fd56: mov 0xc4208,r6
ram:0002fd5c  jarl 0x0002efe2,lp
ram:0002fd60  mov 0x1,r11
ram:0002fd62  br 0x0002fd88
ram:0002fd64  LAB_ram_0002fd64: jarl 0x000a5b0a,lp
ram:0002fd68  mov r10,r17
ram:0002fd6a  mov r17,r8
ram:0002fd6c  mov 0x104692f,r6
ram:0002fd72  mov 0xc4224,r7
ram:0002fd78  jarl 0x000bd96e,lp
ram:0002fd7c  mov 0x104692f,r6
ram:0002fd82  jarl 0x0002efe2,lp
ram:0002fd86  mov 0x1,r11
ram:0002fd88  LAB_ram_0002fd88: mov r11,r16
ram:0002fd8a  mov r16,r11
ram:0002fd8c  zxb r11
ram:0002fd8e  mov r11,r10
ram:0002fd90  ld.w 0x0[sp],lp
ram:0002fd94  add 0x4,sp
ram:0002fd96  jmp [lp]
*/
