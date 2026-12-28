// FUN_ram_00031766 @ ram:00031766  (290 bytes)

undefined4 FUN_ram_00031766(uint param_1,undefined4 param_2)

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
      FUN_ram_000be4b2(param_2,&DAT_ram_000c556c);
      uVar2 = 1;
    }
  }
  else if (param_1 < 4) {
    FUN_ram_000be4b2(param_2,"adconverter");
    uVar2 = 1;
  }
  else if (param_1 == 4) {
    uVar2 = 1;
    iVar1 = FUN_ram_000be4c6(param_2,"adconverter");
    if ((iVar1 != 0) && (iVar1 = FUN_ram_000be4c6(param_2,&DAT_ram_000c5568), iVar1 != 0)) {
      uVar2 = 0;
    }
  }
  else if (param_1 == 5) {
    iVar1 = FUN_ram_000be4c6("battvolt",&DAT_ram_01046437);
    if (iVar1 == 0) {
      FUN_ram_000235bc(&uStack_e);
      uVar2 = FUN_ram_0002ee6a();
      FUN_ram_000bd96e(uVar2,"extern 30 volt:\t%d.%d volt\r\n",uStack_e / 100,(uint)uStack_e % 100);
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
ram:00031766  add -0x10,sp
ram:00031768  st.w lp,0xc[sp]
ram:0003176c  st.w r28,0x8[sp]
ram:00031770  st.w r29,0x4[sp]
ram:00031774  mov r7,r28
ram:00031776  mov 0x0,r29
ram:00031778  mov r6,r10
ram:0003177a  cmp 0x3,r10
ram:0003177c  bnc 0x00031788
ram:0003177e  cmp r0,r10
ram:00031780  be 0x000317e4
ram:00031782  cmp 0x2,r10
ram:00031784  be 0x000317d4
ram:00031786  br 0x0003186e
ram:00031788  LAB_ram_00031788: cmp 0x4,r10
ram:0003178a  bc 0x00031794
ram:0003178c  be 0x000317a4
ram:0003178e  cmp 0x5,r10
ram:00031790  be 0x00031806
ram:00031792  br 0x0003186e
ram:00031794  LAB_ram_00031794: mov r28,r6
ram:00031796  mov 0xc5570,r7
ram:0003179c  jarl 0x000be4b2,lp
ram:000317a0  mov 0x1,r29
ram:000317a2  br 0x0003186e
ram:000317a4  LAB_ram_000317a4: mov 0x1,r29
ram:000317a6  mov r28,r6
ram:000317a8  mov 0xc5570,r7
ram:000317ae  jarl 0x000be4c6,lp
ram:000317b2  mov r10,r11
ram:000317b4  cmp r0,r11
ram:000317b6  be 0x000317cc
ram:000317b8  mov r28,r6
ram:000317ba  mov 0xc5568,r7
ram:000317c0  jarl 0x000be4c6,lp
ram:000317c4  mov r10,r11
ram:000317c6  cmp r0,r11
ram:000317c8  be 0x000317cc
ram:000317ca  mov 0x0,r29
ram:000317cc  LAB_ram_000317cc: mov r29,r17
ram:000317ce  zxb r17
ram:000317d0  mov r17,r29
ram:000317d2  br 0x0003186e
ram:000317d4  LAB_ram_000317d4: mov r28,r6
ram:000317d6  mov 0xc556c,r7
ram:000317dc  jarl 0x000be4b2,lp
ram:000317e0  mov 0x1,r29
ram:000317e2  br 0x0003186e
ram:000317e4  LAB_ram_000317e4: mov 0xc557c,r6
ram:000317ea  jarl 0x0002efe2,lp
ram:000317ee  mov 0xc55a8,r6
ram:000317f4  jarl 0x0002efe2,lp
ram:000317f8  mov 0xc55b8,r6
ram:000317fe  jarl 0x0002efe2,lp
ram:00031802  mov 0x1,r29
ram:00031804  br 0x0003186e
ram:00031806  LAB_ram_00031806: mov 0x10463e7,r15
ram:0003180c  addi 0x50,r15,r16
ram:00031810  mov r16,r7
ram:00031812  mov 0xc55f0,r6
ram:00031818  jarl 0x000be4c6,lp
ram:0003181c  cmp r0,r10
ram:0003181e  bne 0x00031864
ram:00031820  movea 0x2,sp,r6
ram:00031824  jarl 0x000235bc,lp
ram:00031828  jarl 0x0002ee6a,lp
ram:0003182c  mov r10,r29
ram:0003182e  mov r29,r6
ram:00031830  movea 0x64,r0,r13
ram:00031834  ld.hu 0x2[sp],r11
ram:00031838  mov r11,r12
ram:0003183a  divh r13,r12
ram:0003183c  mov r12,r14
ram:0003183e  mov r14,r8
ram:00031840  movea 0x64,r0,r17
ram:00031844  ld.hu 0x2[sp],r15
ram:00031848  mov r15,r16
ram:0003184a  divh r17,r16,r10
ram:0003184e  mov r10,r9
ram:00031850  mov 0xc55fc,r7
ram:00031856  jarl 0x000bd96e,lp
ram:0003185a  mov r29,r6
ram:0003185c  jarl 0x0002efe2,lp
ram:00031860  mov 0x1,r29
ram:00031862  br 0x0003186e
ram:00031864  LAB_ram_00031864: mov 0xc561c,r6
ram:0003186a  jarl 0x0002efe2,lp
ram:0003186e  LAB_ram_0003186e: mov r29,r14
ram:00031870  mov r14,r11
ram:00031872  zxb r11
ram:00031874  mov r11,r10
ram:00031876  ld.w 0xc[sp],lp
ram:0003187a  ld.w 0x4[sp],r29
ram:0003187e  ld.w 0x8[sp],r28
ram:00031882  addi 0x10,sp,sp
ram:00031886  jmp [lp]
*/
